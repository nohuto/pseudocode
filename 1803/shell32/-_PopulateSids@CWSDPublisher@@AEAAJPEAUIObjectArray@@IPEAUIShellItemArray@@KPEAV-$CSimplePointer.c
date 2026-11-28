/*
 * XREFs of ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1802FC13C
 * Callers:
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802F8C40 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800233F8 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180174434 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180174454 (WPP_SF_d.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18027C590 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x1802F5000 (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 *     ?CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z @ 0x1802F564C (-CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z.c)
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x1802F87E0 (-MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z.c)
 *     ?Release@CItemSidMapping@@QEAAKXZ @ 0x1802F93B4 (-Release@CItemSidMapping@@QEAAKXZ.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x1802F9F4C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802FAD0C (-_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     WPP_SF_Dd @ 0x1802FEAF4 (WPP_SF_Dd_ea_1802FEAF4.c)
 *     WPP_SF_ddd @ 0x1802FEB54 (WPP_SF_ddd_ea_1802FEB54.c)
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
  int v13; // eax
  __int64 v14; // r8
  int Related; // eax
  CItemSidMapping *v16; // r14
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // esi
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  CItemSidMapping **v24; // rdx
  LPVOID v25; // rcx
  CItemSidMapping *v27; // [rsp+30h] [rbp-49h] BYREF
  const struct _GUID *v28; // [rsp+38h] [rbp-41h]
  struct IShellItem *v29; // [rsp+40h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-31h] BYREF
  __int64 v31; // [rsp+50h] [rbp-29h] BYREF
  struct IShellItem *v32; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-19h] BYREF
  struct IShellItem *v34; // [rsp+68h] [rbp-11h] BYREF
  struct IEnumString *v35; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v36; // [rsp+78h] [rbp-1h] BYREF
  _BYTE v37[4]; // [rsp+7Ch] [rbp+3h] BYREF

  v6 = a4;
  v28 = a4;
  v9 = (CWSDPublisher *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x21u, (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids);
  v10 = CWSDPublisher::_EnumerateHomegroupSids(v9, a2, a3, a4, (void **)&v35);
  if ( v10 >= 0 )
  {
    ppv = 0LL;
    v11 = CoCreateInstance(&CLSID_InplaceShareEngine, 0LL, 1u, &GUID_cdf7745a_45b2_456e_8646_ab0c204404f9, &ppv);
    v10 = v11;
    if ( v11 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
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
      v13 = (*(__int64 (__fastcall **)(const struct _GUID *, _QWORD, struct IShellItem **))(*(_QWORD *)&v6->Data1 + 64LL))(
              v6,
              i,
              &v32);
      v10 = v13;
      if ( v13 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            39LL,
            &WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
            i,
            v13);
      }
      else
      {
        v10 = CItemSidMapping_CreateInstance(v32, &v27);
        if ( v10 >= 0 )
        {
          Related = GetRelatedItem<IIdentityName>(
                      (__int64)v32,
                      0LL,
                      v14,
                      (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v29);
          v16 = v27;
          v10 = Related;
          if ( Related < 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                37LL,
                &WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
                i,
                Related);
            }
          }
          else
          {
            TraceShellItem(
              L"CWSDPublisher::_PopulateSids: Checking shared status of ",
              v29,
              (unsigned __int16 *)&pszStart);
            if ( (int)MapLocalToNetworkItem((__int64)v29, v17, (void **)&v34) >= 0 )
            {
              TraceShellItem(
                L"CWSDPublisher::_PopulateSids: Getting permissions for ",
                v34,
                (unsigned __int16 *)&pszStart);
              v18 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, _QWORD, __int64 *))(*(_QWORD *)ppv + 24LL))(
                      ppv,
                      v29,
                      0LL,
                      &v31);
              v10 = v18;
              if ( v18 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    36LL,
                    &WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
                    i,
                    v18);
                }
              }
              else
              {
                v36 = 0;
                v19 = 0;
                v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 32LL))(v31, &v36);
                if ( v10 >= 0 )
                {
                  do
                  {
                    if ( v19 >= v36 )
                      break;
                    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, _BYTE *))(*(_QWORD *)v31 + 40LL))(
                            v31,
                            v19,
                            &pv,
                            v37);
                    v10 = v20;
                    if ( v20 < 0 )
                    {
                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                      {
                        WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v21, v22, v19, i, v20);
                      }
                    }
                    else
                    {
                      v10 = CItemSidMapping::AddSid(v16, (const unsigned __int16 *)pv, v35);
                      CoTaskMemFree(pv);
                    }
                    ++v19;
                  }
                  while ( v10 >= 0 );
                  v6 = v28;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
              }
              ((void (__fastcall *)(struct IShellItem *))v34->lpVtbl->Release)(v34);
            }
            ((void (__fastcall *)(struct IShellItem *))v29->lpVtbl->Release)(v29);
          }
          if ( v10 >= 0 )
          {
            v23 = a6[1];
            v10 = 0;
            if ( v23 != a6[3]
              || (v10 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                          (__int64)a6,
                          v23 + 1),
                  v10 >= 0) )
            {
              v24 = (CItemSidMapping **)(*a6 + 8 * a6[1]++);
              if ( v24 )
                *v24 = v16;
            }
            if ( v10 < 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  38LL,
                  &WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
                  i,
                  v10);
              }
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)v16);
              v16 = v27;
            }
          }
          CItemSidMapping::Release(v16);
        }
        ((void (__fastcall *)(struct IShellItem *))v32->lpVtbl->Release)(v32);
      }
    }
    v25 = ppv;
    ppv = 0LL;
    if ( v25 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v25 + 16LL))(v25);
    ((void (__fastcall *)(struct IEnumString *))v35->lpVtbl->Release)(v35);
  }
  return (unsigned int)v10;
}
