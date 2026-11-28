/*
 * XREFs of ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18005E0B4
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18005ED88 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x1801E10B0 (WOWShellExecute.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003CB60 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18003D2DC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18003F194 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?SetStopResult@?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18003F330 (-SetStopResult@-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activit.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18005B8B0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x18005C408 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18005C8D0 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     SetAppStartingCursor @ 0x18005C910 (SetAppStartingCursor.c)
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18005C9C0 (-_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x18005CBDC (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x18005CD08 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18005CE2C (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x18005CFF0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z @ 0x18005E4C4 (-StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x18005EF50 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180063A20 (-SHCoInitialize@@YAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6990 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800AA850 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800B6950 (-reset@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800B6BB4 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801C6E68 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801DFBD4 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x1801E0540 (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CShellExecute::ExecuteNormal(IUnknown *this, struct _SHELLEXECUTEINFOW *a2)
{
  __int64 *v3; // rbx
  char *Seed; // rax
  __int64 v5; // rcx
  char *v6; // rbx
  struct _SHELLEXECUTEINFOW *v7; // rbx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  int v10; // ebx
  bool v11; // bl
  PSRWLOCK v12; // rcx
  __int64 v13; // rcx
  struct _SHELLEXECUTEINFOW *v14; // rbx
  bool v15; // dl
  __int64 v16; // rdx
  const WCHAR *lpClass; // rcx
  __int64 v18; // rax
  _DWORD *v19; // rbx
  char v20; // bl
  int v21; // eax
  int v22; // edx
  __int64 v23; // rax
  int v24; // [rsp+20h] [rbp-E0h]
  char *v25; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK v27; // [rsp+50h] [rbp-B0h] BYREF
  char v28; // [rsp+58h] [rbp-A8h]
  struct _SHELLEXECUTEINFOW *v29; // [rsp+60h] [rbp-A0h] BYREF
  void **v30; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v31[3]; // [rsp+78h] [rbp-88h] BYREF
  int v32; // [rsp+90h] [rbp-70h]
  int *v33; // [rsp+98h] [rbp-68h]
  int *v34; // [rsp+A0h] [rbp-60h]
  int v35; // [rsp+A8h] [rbp-58h] BYREF
  char v36; // [rsp+ACh] [rbp-54h]
  _BYTE v37[32]; // [rsp+B0h] [rbp-50h] BYREF
  int v38; // [rsp+D0h] [rbp-30h] BYREF
  const char *v39; // [rsp+D8h] [rbp-28h]
  __int64 v40; // [rsp+E0h] [rbp-20h]
  char v41; // [rsp+E8h] [rbp-18h]
  __int64 v42; // [rsp+F0h] [rbp-10h]
  _BYTE v43[144]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v44; // [rsp+188h] [rbp+88h] BYREF
  __int128 v45; // [rsp+190h] [rbp+90h]
  _QWORD v46[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v29 = a2;
  v3 = (__int64 *)&this[29];
  if ( !this[29].lpVtbl )
  {
    Seed = (char *)TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)&v25);
    Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=(v3, Seed);
    if ( v25 )
    {
      v25 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release();
    }
  }
  v5 = *v3;
  v6 = 0LL;
  if ( v5 )
  {
    v25 = 0LL;
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v5 + 48), &v25);
    v6 = v25;
  }
  v31[0] = 0LL;
  v31[1] = &v30;
  v31[2] = 0LL;
  v32 = 0;
  v33 = &v38;
  v34 = &v35;
  v35 = 0;
  v36 = 0;
  v41 = 0;
  v38 = 0;
  v39 = "ShellExecuteNormal";
  v40 = 0LL;
  v42 = 1LL;
  v44 = 0LL;
  memset_0(v43, 0, sizeof(v43));
  v45 = 0LL;
  v46[0] = 0LL;
  v30 = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  ShellExecuteProvider::ShellExecuteNormal::StartActivityWithCorrelationVector(
    (ShellExecuteProvider::ShellExecuteNormal *)&v30,
    v6);
  if ( v6 )
    CoTaskMemFree(v6);
  SetAppStartingCursor(v29->hwnd, 1);
  v27 = (PSRWLOCK)&v29;
  v28 = 1;
  v7 = v29;
  if ( (v29->fMask & 0x2000) == 0 )
  {
    if ( (unsigned int)SHWindowsPolicy(&POLID_EnableShellExecuteHooks) && (unsigned int)TryShellExecuteHooks(v7) != 1 )
    {
      CShellExecute::_ReportHinst((CShellExecute *)this, v7->hInstApp);
      goto LABEL_19;
    }
    v7 = v29;
  }
  if ( (int)CShellExecute::_Init((CShellExecute *)this, v7) < 0 )
    goto LABEL_25;
  v8 = CShellExecute::SetWorkingDir((CShellExecute *)this, v29->lpDirectory);
  v9 = retaddr;
  if ( v8 < 0 )
  {
    v16 = 2112LL;
LABEL_39:
    wil::details::in1diag3::_Log_Hr(
      v9,
      (void *)v16,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v8,
      v24);
    goto LABEL_25;
  }
  v8 = CShellExecute::SetFile((CShellExecute *)this, v29->lpFile, v29->fMask & 0x400000);
  v9 = retaddr;
  if ( v8 < 0 )
  {
    v16 = 2116LL;
    goto LABEL_39;
  }
  if ( !CShellExecute::_ShouldCreateBackgroundThread((CShellExecute *)this) )
  {
    v10 = SHCoInitialize();
    if ( v10 >= 0 )
      CShellExecute::_DoExecute(this);
    if ( !v10 )
      CoUninitialize();
    goto LABEL_19;
  }
  v14 = v29;
  if ( (v29->fMask & 0x100000) != 0 )
    goto LABEL_34;
  v15 = 1;
  if ( ((__int64)this[23].lpVtbl & 0x10003) != 1 )
    goto LABEL_33;
  if ( !v29->lpVerb )
    goto LABEL_33;
  lpClass = v29->lpClass;
  if ( !lpClass )
    goto LABEL_33;
  if ( StrCmpICW(lpClass, L"folder") || StrCmpICW(v14->lpVerb, L"explore") && StrCmpICW(v14->lpVerb, L"open") )
    v15 = 1;
  else
LABEL_34:
    v15 = 0;
LABEL_33:
  CShellExecute::_RunThreadMaybeWait((CShellExecute *)this, v15);
LABEL_19:
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v30,
    &SRWLock);
  v11 = wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v34,
          0,
          (int *)&v25);
  v12 = SRWLock;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v11 )
  {
    ((void (__fastcall *)(void ***))v30[1])(&v30);
  }
  else
  {
    v18 = wil::details::static_lazy<ShellExecuteProvider>::get(
            v12,
            _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    v19 = *(_DWORD **)(v18 + 8);
    if ( *v19 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v18 + 8), 0x400000000000LL) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      LODWORD(v25) = 0;
      v27 = (PSRWLOCK)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v19,
        byte_1806129FC,
        (const GUID *)(v34 + 2),
        0LL,
        (__int64)&v27,
        (__int64)&v25,
        (__int64)&SRWLock);
    }
  }
  if ( v32 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
LABEL_25:
  SetAppStartingCursor(v29->hwnd, 0);
  v30 = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  if ( !v46[0] )
    goto LABEL_26;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v30,
    &v27);
  if ( v46[0] && *(_DWORD *)v46[0] == 1 )
  {
    v20 = 1;
  }
  else
  {
    v20 = 0;
    wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v46);
  }
  if ( v27 )
    ReleaseSRWLockExclusive(v27);
  if ( v20 )
  {
LABEL_26:
    if ( *v34 == 1 )
    {
      v21 = v34[21];
      LODWORD(v25) = v21;
      v22 = -2147024322;
      if ( v21 < 0 )
        v22 = v21;
      wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v34,
        v22,
        (int *)&v25);
      ((void (__fastcall *)(void ***))v30[1])(&v30);
    }
  }
  wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v46);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)&v44);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v38);
  if ( v35 == 1 )
  {
    v35 = 2;
    v23 = wil::details::static_lazy<ShellExecuteProvider>::get(
            v13,
            _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<70368744177664,5>(*(_QWORD *)(v23 + 8), v37);
  }
  v35 = 3;
  if ( v32 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
}
