/*
 * XREFs of _lambda_81846c2d87d5196a55ccef4c084c4d7e_::operator() @ 0x18021E1E4
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x18021E8C0 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800442C4 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x18021E6A8 (-GetAggregatedCustomStatePropertyText@@YAJAEBV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AE.c)
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x18021ED24 (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 */

__int64 __fastcall lambda_81846c2d87d5196a55ccef4c084c4d7e_::operator()(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  int v8; // eax
  int AggregatedCustomStatePropertyText; // eax
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rbx
  void *v13; // rcx
  const WCHAR *v14; // rax
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v1 = *(__int64 **)a1;
  v17 = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 32LL))(
         v3,
         **(unsigned int **)(a1 + 8),
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v17);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 24LL))(v17, v19);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 363LL;
      goto LABEL_5;
    }
    v7 = *(_QWORD **)(a1 + 16);
    pvar.vt = 0;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *))(*(_QWORD *)*v7 + 40LL))(*v7, v19, &pvar);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16E,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
        (const char *)(unsigned int)v8);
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
          v11 = 373LL;
          goto LABEL_14;
        }
      }
      else
      {
        v12 = v17;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        AggregatedCustomStatePropertyText = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, LPVOID *))(*(_QWORD *)v12 + 176LL))(
                                              v12,
                                              &pvar,
                                              1LL,
                                              &pv);
        v5 = AggregatedCustomStatePropertyText;
        if ( AggregatedCustomStatePropertyText < 0 )
        {
          v11 = 377LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
            (const char *)(unsigned int)AggregatedCustomStatePropertyText);
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_23;
        }
      }
      v13 = pv;
      v14 = &pszStart;
      if ( pv )
        v14 = (const WCHAR *)pv;
      if ( *v14 )
      {
        _AppendTipText(
          *(unsigned __int16 **)(a1 + 24),
          v10,
          (const unsigned __int16 *)pv,
          (**(_DWORD **)(a1 + 32) & 0x10) != 0);
        v13 = pv;
      }
      if ( v13 )
        CoTaskMemFree(v13);
    }
    v5 = 0;
    goto LABEL_23;
  }
  v6 = 360LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
    (const char *)(unsigned int)v4);
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return v5;
}
