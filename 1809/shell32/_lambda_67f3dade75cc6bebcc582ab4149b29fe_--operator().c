/*
 * XREFs of _lambda_67f3dade75cc6bebcc582ab4149b29fe_::operator() @ 0x18011B708
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x180219900 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800300CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180030160 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A5E30 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA12C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x1802196E4 (-GetAggregatedCustomStatePropertyText@@YAJAEBV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AE.c)
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x180219D64 (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 */

__int64 __fastcall lambda_67f3dade75cc6bebcc582ab4149b29fe_::operator()(__int64 a1)
{
  __int64 **v1; // rax
  __int64 *v3; // rdi
  __int64 v4; // rbx
  __int64 *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  int v10; // eax
  int AggregatedCustomStatePropertyText; // eax
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rax
  unsigned __int16 *v17; // rax
  unsigned __int16 *v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v22[24]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v1 = *(__int64 ***)a1;
  v20 = 0LL;
  v3 = *v1;
  v4 = **v1;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>((__int64 *)&v20);
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v4 + 32))(
         v3,
         **(unsigned int **)(a1 + 8),
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(*v20 + 24))(v20, v22);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 393LL;
      goto LABEL_5;
    }
    v9 = *(_QWORD **)(a1 + 16);
    pvar.vt = 0;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *))(*(_QWORD *)*v9 + 40LL))(*v9, v22, &pvar);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        396LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
        (const char *)(unsigned int)v10);
LABEL_21:
      PropVariantClear(&pvar);
      goto LABEL_22;
    }
    if ( pvar.vt )
    {
      v19 = 0LL;
      if ( (unsigned int)operator==((__int64)v22, (__int64)&PKEY_StorageProviderAggregatedCustomStates) )
      {
        AggregatedCustomStatePropertyText = GetAggregatedCustomStatePropertyText(&v20, &pvar, &v19);
        v7 = AggregatedCustomStatePropertyText;
        if ( AggregatedCustomStatePropertyText < 0 )
        {
          v13 = 403LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
            (const char *)(unsigned int)AggregatedCustomStatePropertyText);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v19);
          goto LABEL_21;
        }
      }
      else
      {
        v14 = (__int64)v20;
        v15 = *v20;
        v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v19);
        AggregatedCustomStatePropertyText = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, __int64))(v15 + 176))(
                                              v14,
                                              &pvar,
                                              1LL,
                                              v16);
        v7 = AggregatedCustomStatePropertyText;
        if ( AggregatedCustomStatePropertyText < 0 )
        {
          v13 = 407LL;
          goto LABEL_14;
        }
      }
      v17 = (unsigned __int16 *)&pszStart;
      if ( v19 )
        v17 = v19;
      if ( *v17 )
        _AppendTipText(*(unsigned __int16 **)(a1 + 24), v12, v19, (**(_DWORD **)(a1 + 32) & 0x10) != 0);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v19);
    }
    v7 = 0;
    goto LABEL_21;
  }
  v8 = 390LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
    (const char *)(unsigned int)v6);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  return v7;
}
