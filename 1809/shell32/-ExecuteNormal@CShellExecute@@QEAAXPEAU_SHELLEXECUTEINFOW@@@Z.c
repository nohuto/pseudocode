/*
 * XREFs of ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180045254
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800461C4 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x1801BD400 (WOWShellExecute.c)
 * Callees:
 *     ?SetStopResult@?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1800296C0 (-SetStopResult@-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800298E8 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProvid.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18002C414 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x180044E88 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180045550 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?Stop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180045918 (-Stop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z @ 0x1800459B4 (-StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x18004624C (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x180046FB0 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x1800470B8 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x1800471DC (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800472FC (-_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     SetAppStartingCursor @ 0x180047530 (SetAppStartingCursor.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800478D0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B6040 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800B8268 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800C5088 (-reset@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800C7904 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801A0104 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801BC480 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x1801BCE8C (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CShellExecute::ExecuteNormal(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  __int64 *Seed; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *v7; // rbx
  struct _SHELLEXECUTEINFOW *v8; // rbx
  int v9; // eax
  HRESULT v10; // ebx
  __int64 v11; // rcx
  struct _SHELLEXECUTEINFOW *v12; // rbx
  bool v13; // dl
  __int64 v14; // rdx
  const WCHAR *lpClass; // rcx
  char v16; // bl
  int v17; // edx
  __int64 v18; // rax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-E0h] BYREF
  char v20; // [rsp+28h] [rbp-D8h] BYREF
  struct _SHELLEXECUTEINFOW *v21; // [rsp+30h] [rbp-D0h]
  void **v22; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v23[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+60h] [rbp-A0h]
  LPVOID *v25; // [rsp+68h] [rbp-98h]
  int *v26; // [rsp+70h] [rbp-90h]
  int v27; // [rsp+78h] [rbp-88h] BYREF
  char v28; // [rsp+7Ch] [rbp-84h]
  _BYTE v29[32]; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v30[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v31; // [rsp+B8h] [rbp-48h]
  __int64 v32; // [rsp+C0h] [rbp-40h]
  _BYTE v33[144]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v34[3]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v35[2]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v21 = a2;
  if ( !*((_QWORD *)this + 28) )
  {
    Seed = TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64 *)&SRWLock);
    v4 = 0LL;
    if ( &v20 != (char *)Seed )
    {
      v4 = *Seed;
      *Seed = 0LL;
    }
    v5 = *((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = v4;
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release();
    if ( SRWLock )
    {
      SRWLock = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release();
    }
  }
  v6 = *((_QWORD *)this + 28);
  v7 = 0LL;
  if ( v6 )
  {
    SRWLock = 0LL;
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)(v6 + 48),
      (char **)&SRWLock);
    v7 = (char *)SRWLock;
  }
  v23[0] = 0LL;
  v23[1] = &v22;
  v23[2] = 0LL;
  v25 = v30;
  v24 = 0;
  v26 = &v27;
  v27 = 0;
  v30[1] = "ShellExecuteNormal";
  v28 = 0;
  v31 = 0;
  LODWORD(v30[0]) = 0;
  v30[2] = 0LL;
  v32 = 1LL;
  v34[0] = 0LL;
  memset_0(v33, 0, sizeof(v33));
  v35[0] = 0LL;
  v34[1] = 0LL;
  v34[2] = 0LL;
  v22 = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  ShellExecuteProvider::ShellExecuteNormal::StartActivityWithCorrelationVector(
    (ShellExecuteProvider::ShellExecuteNormal *)&v22,
    v7);
  if ( v7 )
    CoTaskMemFree(v7);
  SetAppStartingCursor(v21->hwnd);
  v8 = v21;
  if ( (v21->fMask & 0x2000) == 0 )
  {
    if ( (unsigned int)SHWindowsPolicy(&POLID_EnableShellExecuteHooks) && (unsigned int)TryShellExecuteHooks(v8) != 1 )
    {
      CShellExecute::_ReportHinst(this, v8->hInstApp);
LABEL_23:
      wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v22);
      goto LABEL_24;
    }
    v8 = v21;
  }
  if ( (int)CShellExecute::_Init(this, v8) >= 0 )
  {
    v9 = CShellExecute::SetWorkingDir(this, v21->lpDirectory);
    if ( v9 < 0 )
    {
      v14 = 1958LL;
    }
    else
    {
      v9 = CShellExecute::SetFile(this, v21->lpFile, v21->fMask & 0x400000);
      if ( v9 >= 0 )
      {
        if ( CShellExecute::_ShouldCreateBackgroundThread(this) )
        {
          v12 = v21;
          v13 = (v21->fMask & 0x100000) != 0;
          if ( (v21->fMask & 0x100000) == 0 && (*((_DWORD *)this + 44) & 0x10003) == 1 )
          {
            v13 = (v21->fMask & 0x100000) != 0;
            if ( v21->lpVerb )
            {
              lpClass = v21->lpClass;
              if ( lpClass )
                v13 = !StrCmpICW(lpClass, L"folder")
                   && (!StrCmpICW(v12->lpVerb, L"explore") || !StrCmpICW(v12->lpVerb, L"open"));
            }
          }
          CShellExecute::_RunThreadMaybeWait(this, !v13);
        }
        else
        {
          v10 = SHCoInitialize();
          if ( v10 >= 0 )
            CShellExecute::_DoExecute(this);
          if ( !v10 )
            CoUninitialize();
        }
        goto LABEL_23;
      }
      v14 = 1962LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v9);
  }
LABEL_24:
  SetAppStartingCursor(v21->hwnd);
  v22 = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  if ( !v35[0] )
    goto LABEL_25;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v22,
    &SRWLock);
  if ( v35[0] && *(_DWORD *)v35[0] == 1 )
  {
    v16 = 1;
  }
  else
  {
    v16 = 0;
    wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v35);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v16 )
  {
LABEL_25:
    if ( *v26 == 1 )
    {
      LODWORD(SRWLock) = v26[21];
      v17 = -2147024322;
      if ( (int)SRWLock < 0 )
        v17 = (int)SRWLock;
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v26,
        v17,
        (int *)&SRWLock);
      ((void (__fastcall *)(void ***))v22[1])(&v22);
    }
  }
  wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v35);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v34);
  wil::details::StoredCallContextInfo::ClearMessage(v30);
  if ( v27 == 1 )
  {
    v27 = 2;
    v18 = wil::details::static_lazy<ShellExecuteProvider>::get(
            v11,
            lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<70368744177664,5>(*(_QWORD *)(v18 + 8), v29);
  }
  v27 = 3;
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
}
