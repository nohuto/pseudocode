/*
 * XREFs of _lambda_ee10f618506158d1ef1f773abad71672_::operator() @ 0x180243FA0
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x1802445E0 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18004A868 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x180244388 (-GetAggregatedCustomStatePropertyText@@YAJAEBV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AE.c)
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x180244AC4 (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_ee10f618506158d1ef1f773abad71672_::operator()(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int AggregatedCustomStatePropertyText; // eax
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PROPVARIANT *, __int64, LPVOID *); // rdi
  const WCHAR *v13; // rax
  void *v14; // rcx
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v17 = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v2 + 32LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v4 = v3(v2, *(unsigned int *)a1[1], &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v17);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 24LL))(v17, v19);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 401LL;
      goto LABEL_5;
    }
    pvar.vt = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *))(*(_QWORD *)*a1[2] + 40LL))(*a1[2], v19, &pvar);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x194,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        (const char *)(unsigned int)v7);
LABEL_23:
      PropVariantClear(&pvar);
      goto LABEL_24;
    }
    if ( pvar.vt )
    {
      pv = 0LL;
      if ( (unsigned int)operator==((__int64)v19, (__int64)&PKEY_StorageProviderAggregatedCustomStates) )
      {
        AggregatedCustomStatePropertyText = GetAggregatedCustomStatePropertyText(&v17, &pvar, &pv);
        v5 = AggregatedCustomStatePropertyText;
        if ( AggregatedCustomStatePropertyText < 0 )
        {
          v10 = 411LL;
          goto LABEL_14;
        }
      }
      else
      {
        v11 = v17;
        v12 = *(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, LPVOID *))(*(_QWORD *)v17 + 176LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        AggregatedCustomStatePropertyText = v12(v11, &pvar, 1LL, &pv);
        v5 = AggregatedCustomStatePropertyText;
        if ( AggregatedCustomStatePropertyText < 0 )
        {
          v10 = 415LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
            (const char *)(unsigned int)AggregatedCustomStatePropertyText);
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_23;
        }
      }
      v13 = &pszStart;
      v14 = pv;
      if ( pv )
        v13 = (const WCHAR *)pv;
      if ( *v13 )
      {
        _AppendTipText((unsigned __int16 *)a1[3], v9, (const unsigned __int16 *)pv, *(_BYTE *)a1[4]);
        v14 = pv;
      }
      if ( v14 )
        CoTaskMemFree(v14);
    }
    v5 = 0;
    goto LABEL_23;
  }
  v6 = 398LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    (const char *)(unsigned int)v4);
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return v5;
}
