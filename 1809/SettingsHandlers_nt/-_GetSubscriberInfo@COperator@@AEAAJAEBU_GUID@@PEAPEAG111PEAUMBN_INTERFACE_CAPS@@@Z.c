/*
 * XREFs of ?_GetSubscriberInfo@COperator@@AEAAJAEBU_GUID@@PEAPEAG111PEAUMBN_INTERFACE_CAPS@@@Z @ 0x180232A7C
 * Callers:
 *     ?_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z @ 0x1802325F0 (-_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800C8F10 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall COperator::_GetSubscriberInfo(
        COperator *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned __int16 **ppv,
        struct MBN_INTERFACE_CAPS *a7)
{
  __int64 v10; // rcx
  unsigned __int16 **v11; // rdi
  unsigned __int16 **v12; // rsi
  HRESULT v13; // eax
  HRESULT Instance; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  USHORT v17; // dx
  __int64 v18; // rcx
  USHORT v19; // dx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  BSTR v22; // rax
  BSTR v23; // rax
  BSTR v25; // [rsp+30h] [rbp-40h] BYREF
  BSTR v26; // [rsp+38h] [rbp-38h] BYREF
  LPOLESTR lpsz[2]; // [rsp+40h] [rbp-30h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-20h] BYREF
  BSTR v29; // [rsp+60h] [rbp-10h]
  COperator *v30; // [rsp+B0h] [rbp+40h] BYREF
  BSTR v31; // [rsp+C0h] [rbp+50h] BYREF
  BSTR v32; // [rsp+C8h] [rbp+58h] BYREF

  v30 = this;
  lpsz[1] = (LPOLESTR)-2LL;
  v10 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Eu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
      v10 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && *(_BYTE *)(v10 + 25) >= 4u && (*(_DWORD *)(v10 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v10 + 16), 0x2Fu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  lpsz[0] = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  memset_0(bstrString, 0, 0x20uLL);
  *a3 = 0LL;
  *a4 = 0LL;
  v11 = a5;
  *a5 = 0LL;
  v12 = ppv;
  *ppv = 0LL;
  memset_0(a7, 0, sizeof(struct MBN_INTERFACE_CAPS));
  v13 = StringFromIID(a2, lpsz);
  Instance = v13;
  if ( v13 >= 0 )
  {
    ppv = 0LL;
    v30 = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_MbnInterfaceManager,
                 0LL,
                 0x17u,
                 &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa,
                 (LPVOID *)&ppv);
    if ( Instance < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_65;
      }
      v17 = 49;
LABEL_24:
      WPP_SF_D(*(_QWORD *)(v16 + 16), v17, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, Instance);
LABEL_65:
      if ( v30 )
        (*(void (__fastcall **)(COperator *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( ppv )
        (*((void (__fastcall **)(unsigned __int16 **))*ppv + 2))(ppv);
      goto LABEL_69;
    }
    Instance = (*((__int64 (__fastcall **)(unsigned __int16 **, LPOLESTR, COperator **))*ppv + 3))(ppv, lpsz[0], &v30);
    if ( Instance < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_65;
      }
      v17 = 50;
      goto LABEL_24;
    }
    a5 = 0LL;
    Instance = (*(__int64 (__fastcall **)(COperator *, unsigned __int16 ***))(*(_QWORD *)v30 + 40LL))(v30, &a5);
    if ( Instance >= 0 )
    {
      Instance = (*((__int64 (__fastcall **)(unsigned __int16 **, BSTR *))*a5 + 3))(a5, &v25);
      if ( Instance >= 0 )
      {
        Instance = (*((__int64 (__fastcall **)(unsigned __int16 **, BSTR *))*a5 + 4))(a5, &v32);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(COperator *, BSTR *))(*(_QWORD *)v30 + 64LL))(v30, bstrString);
          if ( Instance >= 0 )
          {
            Instance = ATL::CComBSTR::Append((ATL::CComBSTR *)&v26, (const unsigned __int16 *)bstrString[0]);
            if ( Instance >= 0 )
            {
              Instance = ATL::CComBSTR::Append((ATL::CComBSTR *)&v31, (const unsigned __int16 *)v29);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(COperator *, struct MBN_INTERFACE_CAPS *))(*(_QWORD *)v30 + 32LL))(
                             v30,
                             a7);
                if ( Instance < 0 )
                {
                  v18 = WPP_GLOBAL_Control;
                  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
                  {
                    v19 = 57;
                    goto LABEL_62;
                  }
                }
                goto LABEL_63;
              }
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x38u,
                  &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                  Instance);
              }
            }
            else
            {
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x37u,
                  &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                  Instance);
              }
              SysFreeString(bstrString[0]);
            }
            SysFreeString(v29);
            goto LABEL_63;
          }
          v18 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
            && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
          {
            v19 = 54;
            goto LABEL_62;
          }
        }
        else
        {
          v18 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
            && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
          {
            v19 = 53;
            goto LABEL_62;
          }
        }
      }
      else
      {
        v18 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
          && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
        {
          v19 = 52;
          goto LABEL_62;
        }
      }
    }
    else
    {
      v18 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        v19 = 51;
LABEL_62:
        WPP_SF_D(*(_QWORD *)(v18 + 16), v19, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, Instance);
      }
    }
LABEL_63:
    if ( a5 )
      (*((void (__fastcall **)(unsigned __int16 **))*a5 + 2))(a5);
    goto LABEL_65;
  }
  v15 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x30u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v13);
LABEL_69:
    v15 = WPP_GLOBAL_Control;
  }
  if ( Instance >= 0 )
  {
    v20 = (unsigned __int16 *)v26;
    v26 = 0LL;
    *a3 = v20;
    v21 = (unsigned __int16 *)v25;
    v25 = 0LL;
    *a4 = v21;
    v22 = v32;
    v32 = 0LL;
    *v11 = (unsigned __int16 *)v22;
    v23 = v31;
    v31 = 0LL;
    *v12 = (unsigned __int16 *)v23;
    v15 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && *(_BYTE *)(v15 + 25) >= 5u && (*(_DWORD *)(v15 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v15 + 16), 0x3Au, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  SysFreeString(v31);
  SysFreeString(v32);
  SysFreeString(v25);
  SysFreeString(v26);
  CoTaskMemFree(lpsz[0]);
  return (unsigned int)Instance;
}
