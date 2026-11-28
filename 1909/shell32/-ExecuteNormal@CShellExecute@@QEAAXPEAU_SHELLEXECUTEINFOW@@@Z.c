/*
 * XREFs of ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180090878
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800910A8 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x1801BF950 (WOWShellExecute.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x18004EA00 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18008EA1C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x18008F97C (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18008FDE0 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     SetAppStartingCursor @ 0x18008FFD0 (SetAppStartingCursor.c)
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18009007C (-_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x180090298 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x1800903C4 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800904E8 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x1800905FC (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180090640 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ @ 0x180090A84 (--1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180090C14 (--0-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180091130 (-Stop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z @ 0x1800911CC (-StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18009626C (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801BE8B0 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x1801BF3D4 (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CShellExecute::ExecuteNormal(IUnknown *this, struct _SHELLEXECUTEINFOW *a2)
{
  __int64 *v2; // rbx
  volatile int *Seed; // rax
  volatile int *v5; // rdx
  char *v6; // rcx
  __int64 v7; // rsi
  char *v8; // rbx
  struct _SHELLEXECUTEINFOW *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // ebx
  struct _SHELLEXECUTEINFOW *v13; // rbx
  char v14; // dl
  __int64 v15; // rdx
  const WCHAR *lpClass; // rcx
  char *v17; // [rsp+20h] [rbp-E0h] BYREF
  struct _SHELLEXECUTEINFOW *v18; // [rsp+28h] [rbp-D8h]
  _QWORD v19[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v2 = (__int64 *)&this[29];
  v18 = a2;
  if ( !this[29].lpVtbl )
  {
    Seed = (volatile int *)TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)&v17);
    Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=(v2, Seed);
    v6 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
        (__int64)v6,
        v5);
    }
  }
  v7 = *v2;
  v8 = 0LL;
  v17 = 0LL;
  if ( v7 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v17,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v7 + 48), &v17);
    v8 = v17;
  }
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
  v19[0] = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  ShellExecuteProvider::ShellExecuteNormal::StartActivityWithCorrelationVector(
    (ShellExecuteProvider::ShellExecuteNormal *)v19,
    v8);
  if ( v8 )
    CoTaskMemFree(v8);
  SetAppStartingCursor(v18->hwnd, 1);
  v9 = v18;
  if ( (v18->fMask & 0x2000) == 0 )
  {
    if ( (unsigned int)SHWindowsPolicy(&POLID_EnableShellExecuteHooks) && (unsigned int)TryShellExecuteHooks(v9) != 1 )
    {
      CShellExecute::_ReportHinst((CShellExecute *)this, v9->hInstApp);
      goto LABEL_19;
    }
    v9 = v18;
  }
  if ( (int)CShellExecute::_Init((CShellExecute *)this, v9) >= 0 )
  {
    v10 = CShellExecute::SetWorkingDir((CShellExecute *)this, v18->lpDirectory);
    if ( v10 < 0 )
    {
      v15 = 2100LL;
    }
    else
    {
      v10 = CShellExecute::SetFile((CShellExecute *)this, v18->lpFile, v18->fMask & 0x400000);
      if ( v10 >= 0 )
      {
        if ( !CShellExecute::_ShouldCreateBackgroundThread((CShellExecute *)this, v11) )
        {
          v12 = SHCoInitialize();
          if ( v12 >= 0 )
            CShellExecute::_DoExecute(this);
          if ( !v12 )
            CoUninitialize();
          goto LABEL_19;
        }
        v13 = v18;
        if ( (v18->fMask & 0x100000) != 0 )
          goto LABEL_24;
        v14 = 1;
        if ( ((__int64)this[23].lpVtbl & 0x10003) != 1 )
          goto LABEL_23;
        v14 = 1;
        if ( !v18->lpVerb )
          goto LABEL_23;
        lpClass = v18->lpClass;
        if ( !lpClass )
          goto LABEL_23;
        if ( StrCmpICW(lpClass, L"folder") || StrCmpICW(v13->lpVerb, L"explore") && StrCmpICW(v13->lpVerb, L"open") )
          v14 = 1;
        else
LABEL_24:
          v14 = 0;
LABEL_23:
        CShellExecute::_RunThreadMaybeWait((CShellExecute *)this, v14);
LABEL_19:
        wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v19);
        goto LABEL_20;
      }
      v15 = 2104LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v10,
      (int)v17);
  }
LABEL_20:
  SetAppStartingCursor(v18->hwnd, 0);
  ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal((ShellExecuteProvider::ShellExecuteNormal *)v19);
}
