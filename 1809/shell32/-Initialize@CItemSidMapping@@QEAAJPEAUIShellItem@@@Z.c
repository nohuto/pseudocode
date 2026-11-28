/*
 * XREFs of ?Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z @ 0x180359394
 * Callers:
 *     ?CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z @ 0x180356BB0 (-CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x18030B284 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18035616C (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x18035B84C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x18035DAA4 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ?CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z @ 0x18053704C (-CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z.c)
 */

__int64 __fastcall CItemSidMapping::Initialize(CItemSidMapping *this, struct IShellItem *a2)
{
  int ConnectedSids; // eax
  __int64 v5; // rdx
  int RoomAt; // ebx
  LPCWCH *v7; // rdi
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  LPCWCH *v10; // rcx
  int Instance; // eax
  int v12; // eax
  unsigned __int64 v14; // [rsp+70h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  TraceShellItem(L"CItemSidMapping: Looking at ", a2, L" to populate SIDs");
  ConnectedSids = _GetConnectedSids(0, (unsigned __int16 ***)&pv, (unsigned int *)&v14);
  RoomAt = ConnectedSids;
  if ( ConnectedSids < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xDu,
        (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
        ConnectedSids);
    }
  }
  else
  {
    if ( (_DWORD)v14 )
    {
      v7 = (LPCWCH *)pv;
      v8 = (unsigned int)v14;
      do
      {
        if ( RoomAt < 0 )
          goto LABEL_14;
        CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
          (_QWORD *)this + 4,
          v5,
          v7,
          &v14);
        v9 = v14;
        RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
                   (char *)this + 32,
                   v14);
        if ( RoomAt >= 0 )
        {
          v10 = (LPCWCH *)(*((_QWORD *)this + 4) + 8 * v9);
          if ( v10 )
            *v10 = *v7;
        }
        if ( RoomAt < 0 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xCu,
              (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
              RoomAt);
          }
        }
        else
        {
          *v7 = 0LL;
        }
        if ( RoomAt < 0 )
LABEL_14:
          LocalFree((HLOCAL)*v7);
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    CoTaskMemFree(pv);
  }
  if ( RoomAt >= 0 )
  {
    Instance = CSimpleEnumString_CreateInstance(0, (struct CSimpleEnumString **)this + 2);
    RoomAt = Instance;
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xFu,
          (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
          Instance);
      }
    }
    else
    {
      v12 = CSimpleEnumString_CreateInstance(1, (struct CSimpleEnumString **)this + 3);
      RoomAt = v12;
      if ( v12 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xEu,
            (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
            v12);
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
      }
      else
      {
        IUnknown_Set((IUnknown **)this + 1, (IUnknown *)a2);
      }
    }
  }
  return (unsigned int)RoomAt;
}
