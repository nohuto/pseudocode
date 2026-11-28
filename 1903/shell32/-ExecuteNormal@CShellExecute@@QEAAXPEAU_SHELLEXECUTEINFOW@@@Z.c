/*
 * XREFs of ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180036D48
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180037538 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x1801C00F0 (WOWShellExecute.c)
 * Callees:
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x180035DE8 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800362B0 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     SetAppStartingCursor @ 0x1800364A0 (SetAppStartingCursor.c)
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18003654C (-_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x180036768 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x180036894 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800369B8 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x180036ACC (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180036B10 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ @ 0x180036F54 (--1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800370A8 (--0-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800375C0 (-Stop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z @ 0x1800376C8 (-StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18003A28C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18004F43C (-SHCoInitialize@@YAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009D320 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800A9E10 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801BF050 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x1801BFB74 (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CShellExecute::ExecuteNormal(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  __int64 *v2; // rbx
  char *Seed; // rax
  char *v5; // rcx
  __int64 v6; // rsi
  char *v7; // rbx
  struct _SHELLEXECUTEINFOW *v8; // rbx
  int v9; // eax
  int v10; // ebx
  struct _SHELLEXECUTEINFOW *v11; // rbx
  bool v12; // dl
  __int64 v13; // rdx
  const WCHAR *lpClass; // rcx
  char *v15; // [rsp+20h] [rbp-E0h] BYREF
  struct _SHELLEXECUTEINFOW *v16; // [rsp+28h] [rbp-D8h]
  _QWORD v17[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v2 = (__int64 *)((char *)this + 232);
  v16 = a2;
  if ( !*((_QWORD *)this + 29) )
  {
    Seed = (char *)TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)&v15);
    Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=(v2, Seed);
    v5 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v5);
    }
  }
  v6 = *v2;
  v7 = 0LL;
  v15 = 0LL;
  if ( v6 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v15,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v6 + 48), &v15);
    v7 = v15;
  }
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  ShellExecuteProvider::ShellExecuteNormal::StartActivityWithCorrelationVector(
    (ShellExecuteProvider::ShellExecuteNormal *)v17,
    v7);
  if ( v7 )
    CoTaskMemFree(v7);
  SetAppStartingCursor(v16->hwnd, 1);
  v8 = v16;
  if ( (v16->fMask & 0x2000) == 0 )
  {
    if ( (unsigned int)SHWindowsPolicy(&POLID_EnableShellExecuteHooks) && (unsigned int)TryShellExecuteHooks(v8) != 1 )
    {
      CShellExecute::_ReportHinst(this, v8->hInstApp);
      goto LABEL_19;
    }
    v8 = v16;
  }
  if ( (int)CShellExecute::_Init(this, v8) >= 0 )
  {
    v9 = CShellExecute::SetWorkingDir(this, v16->lpDirectory);
    if ( v9 < 0 )
    {
      v13 = 2100LL;
    }
    else
    {
      v9 = CShellExecute::SetFile(this, v16->lpFile, v16->fMask & 0x400000);
      if ( v9 >= 0 )
      {
        if ( !CShellExecute::_ShouldCreateBackgroundThread(this) )
        {
          v10 = SHCoInitialize();
          if ( v10 >= 0 )
            CShellExecute::_DoExecute(this);
          if ( !v10 )
            CoUninitialize();
          goto LABEL_19;
        }
        v11 = v16;
        if ( (v16->fMask & 0x100000) != 0 )
          goto LABEL_24;
        v12 = 1;
        if ( (*((_DWORD *)this + 46) & 0x10003) != 1 )
          goto LABEL_23;
        v12 = 1;
        if ( !v16->lpVerb )
          goto LABEL_23;
        lpClass = v16->lpClass;
        if ( !lpClass )
          goto LABEL_23;
        if ( StrCmpICW(lpClass, L"folder") || StrCmpICW(v11->lpVerb, L"explore") && StrCmpICW(v11->lpVerb, L"open") )
          v12 = 1;
        else
LABEL_24:
          v12 = 0;
LABEL_23:
        CShellExecute::_RunThreadMaybeWait(this, v12);
LABEL_19:
        wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17);
        goto LABEL_20;
      }
      v13 = 2104LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v9,
      (int)v15);
  }
LABEL_20:
  SetAppStartingCursor(v16->hwnd, 0);
  ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal((ShellExecuteProvider::ShellExecuteNormal *)v17);
}
