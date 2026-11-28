/*
 * XREFs of ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x18035DC18
 * Callers:
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x18035A430 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18001D714 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019D628 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B81B0 (WPP_SF_Dd.c)
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x180356670 (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 *     ?CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z @ 0x180356BB0 (-CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z.c)
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x180359F84 (-MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z.c)
 *     ?Release@CItemSidMapping@@QEAAKXZ @ 0x18035ABF0 (-Release@CItemSidMapping@@QEAAKXZ.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x18035B84C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x18035C6F4 (-_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     WPP_SF_ddd @ 0x1803607D4 (WPP_SF_ddd_ea_1803607D4.c)
 */

__int64 __fastcall CWSDPublisher::_PopulateSids(
        __int64 a1,
        struct IObjectArray *a2,
        unsigned int a3,
        const struct _GUID *a4,
        unsigned int a5,
        _QWORD *a6)
{
  const struct _GUID *v6; // r12
  CWSDPublisher *v9; // rcx
  int v10; // ebx
  HRESULT v11; // eax
  unsigned int i; // edi
  __int64 v13; // r8
  int Related; // eax
  CItemSidMapping *v15; // r14
  __int64 v16; // rdx
  unsigned int v17; // esi
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  CItemSidMapping **v22; // rdx
  LPVOID v23; // rcx
  CItemSidMapping *v25; // [rsp+30h] [rbp-49h] BYREF
  const struct _GUID *v26; // [rsp+38h] [rbp-41h]
  struct IShellItem *v27; // [rsp+40h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-31h] BYREF
  __int64 v29; // [rsp+50h] [rbp-29h] BYREF
  struct IShellItem *v30; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-19h] BYREF
  struct IShellItem *v32; // [rsp+68h] [rbp-11h] BYREF
  struct IEnumString *v33; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v34; // [rsp+78h] [rbp-1h] BYREF
  _BYTE v35[4]; // [rsp+7Ch] [rbp+3h] BYREF

  v6 = a4;
  v26 = a4;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x21u, (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids);
  }
  v10 = CWSDPublisher::_EnumerateHomegroupSids(v9, a2, a3, a4, (void **)&v33);
  if ( v10 >= 0 )
  {
    ppv = 0LL;
    v11 = CoCreateInstance(&CLSID_InplaceShareEngine, 0LL, 1u, &GUID_cdf7745a_45b2_456e_8646_ab0c204404f9, &ppv);
    v10 = v11;
    if ( v11 < 0
      && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x22u,
        (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
        v11);
    }
    for ( i = 0; v10 >= 0 && i < a5; ++i )
    {
      v10 = (*(__int64 (__fastcall **)(const struct _GUID *, _QWORD, struct IShellItem **))(*(_QWORD *)&v6->Data1 + 64LL))(
              v6,
              i,
              &v30);
      if ( v10 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x27u,
            (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
            i);
        }
      }
      else
      {
        v10 = CItemSidMapping_CreateInstance(v30, &v25);
        if ( v10 >= 0 )
        {
          Related = GetRelatedItem<IIdentityName>(
                      (__int64)v30,
                      0LL,
                      v13,
                      (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v27);
          v15 = v25;
          v10 = Related;
          if ( Related < 0 )
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x25u,
                (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
                i);
            }
          }
          else
          {
            TraceShellItem(
              L"CWSDPublisher::_PopulateSids: Checking shared status of ",
              v27,
              (unsigned __int16 *)&pszStart);
            if ( (int)MapLocalToNetworkItem((__int64)v27, v16, (void **)&v32) >= 0 )
            {
              TraceShellItem(
                L"CWSDPublisher::_PopulateSids: Getting permissions for ",
                v32,
                (unsigned __int16 *)&pszStart);
              v10 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, _QWORD, __int64 *))(*(_QWORD *)ppv + 24LL))(
                      ppv,
                      v27,
                      0LL,
                      &v29);
              if ( v10 )
              {
                if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x24u,
                    (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
                    i);
                }
              }
              else
              {
                v34 = 0;
                v17 = 0;
                v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 32LL))(v29, &v34);
                if ( v10 >= 0 )
                {
                  do
                  {
                    if ( v17 >= v34 )
                      break;
                    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, _BYTE *))(*(_QWORD *)v29 + 40LL))(
                            v29,
                            v17,
                            &pv,
                            v35);
                    v10 = v18;
                    if ( v18 < 0 )
                    {
                      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                      {
                        WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v19, v20, v17, i, v18);
                      }
                    }
                    else
                    {
                      v10 = CItemSidMapping::AddSid(v15, (const unsigned __int16 *)pv, v33);
                      CoTaskMemFree(pv);
                    }
                    ++v17;
                  }
                  while ( v10 >= 0 );
                  v6 = v26;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
              }
              ((void (__fastcall *)(struct IShellItem *))v32->lpVtbl->Release)(v32);
            }
            ((void (__fastcall *)(struct IShellItem *))v27->lpVtbl->Release)(v27);
          }
          if ( v10 >= 0 )
          {
            v21 = a6[1];
            v10 = 0;
            if ( v21 != a6[3]
              || (v10 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                          (__int64)a6,
                          v21 + 1),
                  v10 >= 0) )
            {
              v22 = (CItemSidMapping **)(*a6 + 8 * a6[1]++);
              if ( v22 )
                *v22 = v15;
            }
            if ( v10 < 0 )
            {
              if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x26u,
                  (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
                  i);
              }
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)v15);
              v15 = v25;
            }
          }
          CItemSidMapping::Release(v15);
        }
        ((void (__fastcall *)(struct IShellItem *))v30->lpVtbl->Release)(v30);
      }
    }
    v23 = ppv;
    ppv = 0LL;
    if ( v23 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
    ((void (__fastcall *)(struct IEnumString *))v33->lpVtbl->Release)(v33);
  }
  return (unsigned int)v10;
}
