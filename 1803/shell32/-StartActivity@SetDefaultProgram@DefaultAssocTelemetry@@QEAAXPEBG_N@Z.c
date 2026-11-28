/*
 * XREFs of ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z @ 0x1800EA30C
 * Callers:
 *     ??$Start@PEBGAEA_N@SetDefaultProgram@DefaultAssocTelemetry@@SA?AV01@$$QEAPEBGAEA_N@Z @ 0x1800E95C8 (--$Start@PEBGAEA_N@SetDefaultProgram@DefaultAssocTelemetry@@SA-AV01@$$QEAPEBGAEA_N@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     SHGetUserSid @ 0x1800627C8 (SHGetUserSid.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18009E840 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A0260 (-EnsureWatchingCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BDD6C (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_NXZ @ 0x1800EA5B0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefau_ea_1800EA5B0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014E7C4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18014E7DC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801614D0 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1804851E4 (-IsLocalSystem@@YA_NPEBG@Z.c)
 */

void __fastcall DefaultAssocTelemetry::SetDefaultProgram::StartActivity(
        DefaultAssocTelemetry::SetDefaultProgram *this,
        const unsigned __int16 *a2,
        char a3)
{
  char v6; // di
  LPWSTR *v7; // rax
  void *v8; // rcx
  __int64 v9; // rcx
  const struct _TlgProvider_t *v10; // rax
  const struct _TlgProvider_t *v11; // r14
  DWORD CurrentThreadId; // eax
  __int64 cData; // r10
  __int64 v14; // r8
  const GUID *v15; // rcx
  __int64 v16; // rcx
  const struct _TlgProvider_t *v17; // rax
  const struct _TlgProvider_t *v18; // rdi
  __int64 v19; // r8
  const GUID *v20; // rcx
  char v21; // [rsp+30h] [rbp-79h] BYREF
  char v22; // [rsp+31h] [rbp-78h] BYREF
  _BYTE v23[2]; // [rsp+32h] [rbp-77h] BYREF
  DWORD v24; // [rsp+34h] [rbp-75h] BYREF
  __int64 v25; // [rsp+38h] [rbp-71h] BYREF
  unsigned __int16 *v26[2]; // [rsp+40h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-59h] BYREF
  DWORD *v28; // [rsp+70h] [rbp-39h]
  __int64 v29; // [rsp+78h] [rbp-31h]
  __int64 *v30; // [rsp+80h] [rbp-29h]
  __int64 v31; // [rsp+88h] [rbp-21h]
  char *v32; // [rsp+90h] [rbp-19h]
  __int64 v33; // [rsp+98h] [rbp-11h]
  const WCHAR *v34; // [rsp+A0h] [rbp-9h]
  __int64 v35; // [rsp+A8h] [rbp-1h]
  _QWORD v36[4]; // [rsp+B0h] [rbp+7h] BYREF

  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::__private_IsEnabled() )
  {
    v26[0] = 0LL;
    v6 = 0;
    v7 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(v26);
    if ( (int)SHGetUserSid(v8, v7) >= 0 )
      v6 = IsLocalSystem(v26[0]) + 1;
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
    v10 = DefaultAssocLogging::Provider(v9);
    v11 = v10;
    if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x400000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v29 = 4LL;
      v24 = CurrentThreadId;
      v25 = 50331648LL;
      v28 = &v24;
      v31 = 8LL;
      v30 = &v25;
      v32 = &v21;
      v34 = (const WCHAR *)&v22;
      v21 = 1;
      v33 = 1LL;
      v22 = a3;
      v35 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, a2);
      v23[0] = v6;
      v36[2] = v23;
      v36[3] = 1LL;
      v14 = *((_QWORD *)this + 6);
      if ( !*(_BYTE *)(v14 + 4) || _TlgGuidIsZero((const struct _GUID *)(v14 + 24)) )
        v15 = 0LL;
      TlgWrite(v11, &unk_18057242F, (LPCGUID)(cData + v14), v15, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(v26);
  }
  else
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
    v17 = DefaultAssocLogging::Provider(v16);
    v18 = v17;
    if ( *(_DWORD *)v17 > 5u && TlgKeywordOn(v17, 0x400000000000uLL) )
    {
      v24 = GetCurrentThreadId();
      v28 = &v24;
      v30 = (__int64 *)v23;
      v32 = &v22;
      v34 = &pszStart;
      v36[0] = &v21;
      v29 = 4LL;
      v23[0] = 0;
      v31 = 1LL;
      v22 = 0;
      v33 = 1LL;
      v35 = 2LL;
      v21 = 0;
      v36[1] = 1LL;
      v19 = *((_QWORD *)this + 6);
      if ( !*(_BYTE *)(v19 + 4) || _TlgGuidIsZero((const struct _GUID *)(v19 + 24)) )
        v20 = 0LL;
      TlgWrite(v18, &unk_1805724C1, (LPCGUID)(v19 + 8), v20, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
  }
}
