/*
 * XREFs of ?AddRecord@CTrustedCertificateList@@UEAAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x180207A70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E4C18 (WPP_SF_D.c)
 *     ?Add@?$CAtlArray@V?$CComQIPtr@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@2@@ATL@@QEAA_KPEAUIConnectionInfo@@@Z @ 0x18020700C (-Add@-$CAtlArray@V-$CComQIPtr@UIConnectionInfo@@$1-_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3.c)
 *     ?CTrustedCertificate_CreateInstance@@YAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x18020984C (-CTrustedCertificate_CreateInstance@@YAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertifi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTrustedCertificateList::AddRecord(
        CTrustedCertificateList *this,
        const struct OPERATOR_TRUSTED_CERTIFICATE *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]
  int v11; // [rsp+50h] [rbp+18h]
  struct ITrustedCertificate *v12; // [rsp+58h] [rbp+20h] BYREF

  v9 = -2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, &WPP_0c7c10488869320da944895b1d82bab6_Traceguids);
  }
  v12 = 0LL;
  v4 = CTrustedCertificate_CreateInstance(a2, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    try
    {
      ATL::CAtlArray<ATL::CComQIPtr<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>,ATL::CComQIPtrElementTraits<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>>::Add(
        (_QWORD *)this + 8,
        (__int64)v12);
      v12 = 0LL;
    }
    catch ( ATL::CAtlException v8 )
    {
      v11 = v8;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, &WPP_0c7c10488869320da944895b1d82bab6_Traceguids, v8);
      }
      v5 = v11;
      goto LABEL_10;
    }
    goto LABEL_10;
  }
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_15;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x19u, &WPP_0c7c10488869320da944895b1d82bab6_Traceguids, v4);
LABEL_10:
    v6 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && *(_BYTE *)(v6 + 25) >= 5u && (*(_DWORD *)(v6 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x1Au, &WPP_0c7c10488869320da944895b1d82bab6_Traceguids);
LABEL_15:
  if ( v12 )
    (*(void (__fastcall **)(struct ITrustedCertificate *))(*(_QWORD *)v12 + 16LL))(v12);
  return v5;
}
