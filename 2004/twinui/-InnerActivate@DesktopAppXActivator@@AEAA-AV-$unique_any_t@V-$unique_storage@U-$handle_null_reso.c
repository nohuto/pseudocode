/*
 * XREFs of ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18000EF24
 * Callers:
 *     ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x1800100A0 (-ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z.c)
 * Callees:
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KKPEAUIInspectable@@@Z @ 0x18000F450 (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18000F6D8 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000F754 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@ActivationShellExec@DesktopAppXProvider@@QEAAXXZ @ 0x18000FC2C (-StartActivity@ActivationShellExec@DesktopAppXProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000FEA0 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??1Activation@DesktopAppXProvider@@QEAA@XZ @ 0x180010308 (--1Activation@DesktopAppXProvider@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180010590 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CAJPEBG@Z @ 0x180010910 (-TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CAJPEBG@Z.c)
 *     ?GetTargetMonitorFromSite@DesktopAppXActivator@@AEAAPEAUHMONITOR__@@XZ @ 0x180010994 (-GetTargetMonitorFromSite@DesktopAppXActivator@@AEAAPEAUHMONITOR__@@XZ.c)
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180010A4C (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800138E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180073B90 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800BD470 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800C0464 (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x18010D710 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchTargetViewSizePreference@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801181E0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_1801181E0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180165C68 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivationShellExecuteError@PEBGPEBGHAEAKPEBG@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAHAEAK0@Z @ 0x18016E46C (--$ActivationShellExecuteError@PEBGPEBGHAEAKPEBG@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$.c)
 *     ??$CentennialElevation@PEBG@Activation@DesktopAppXProvider@@QEAAX$$QEAPEBG@Z @ 0x18016E548 (--$CentennialElevation@PEBG@Activation@DesktopAppXProvider@@QEAAX$$QEAPEBG@Z.c)
 *     ??C?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEBAPEAVApplicationIdentityInfo@@XZ @ 0x18016E9A0 (--C-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEBAPEAVApplicationIdentityInfo@@XZ.c)
 *     CentennialActivationRemovePIIfromFilePath @ 0x18016EAB0 (CentennialActivationRemovePIIfromFilePath.c)
 *     ?PackageFullName@ApplicationIdentityInfo@@QEBAAEBVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18016F4C0 (-PackageFullName@ApplicationIdentityInfo@@QEBAAEBVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18016F7F8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18016FA4C (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=7
HANDLE *__fastcall DesktopAppXActivator::InnerActivate(
        DesktopAppXActivator *this,
        HANDLE *a2,
        HSTRING a3,
        __int64 a4,
        const WCHAR *a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        DesktopAppXProvider::Activation *a9)
{
  CWRLObjectWithGITSite *v12; // rdi
  const unsigned __int16 *v13; // rax
  int v14; // eax
  HMONITOR TargetMonitorFromSite; // rax
  ULONG fMask; // ecx
  DWORD CurrentProcessId; // eax
  BOOL v18; // eax
  const char *v19; // r9
  wil::details::in1diag3 *v20; // rcx
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  const unsigned __int16 *v23; // rcx
  int updated; // eax
  CWRLObjectWithGITSite *v25; // rcx
  DWORD LastError; // edi
  const WCHAR *v28; // rbx
  const WCHAR *v29; // rax
  ApplicationIdentityInfo *v30; // rax
  Microsoft::WRL::Wrappers::HString *v31; // rax
  const unsigned __int16 *v32; // rdx
  DesktopAppXActivator *v33; // rcx
  void *v34; // rdx
  unsigned int v35; // r8d
  int v36; // [rsp+20h] [rbp-E0h]
  unsigned int v37; // [rsp+20h] [rbp-E0h]
  CWRLObjectWithGITSite *v38; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *RawBuffer; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pSessionId; // [rsp+40h] [rbp-C0h] BYREF
  int v41; // [rsp+44h] [rbp-BCh]
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING StringRawBuffer; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v44; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v45[2]; // [rsp+60h] [rbp-A0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v47; // [rsp+E0h] [rbp-20h]
  DesktopAppXActivator *v48; // [rsp+E8h] [rbp-18h]
  CWRLObjectWithGITSite *v49; // [rsp+F0h] [rbp-10h]
  char v50; // [rsp+F8h] [rbp-8h]
  __int64 v51; // [rsp+100h] [rbp+0h]
  DesktopAppXProvider::Activation *v52; // [rsp+108h] [rbp+8h]
  _QWORD v53[40]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v51 = -2LL;
  StringRawBuffer = a3;
  v44 = (const WCHAR *)a2;
  v52 = a9;
  v41 = 0;
  v36 = a8;
  ApplicationIdentityInfo::Create(&v38, a3, a6, a7);
  ApplicationIdentityInfo::GetProcessPath(v38, &string, a4);
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.nShow = 5;
  if ( (a6 & 1) != 0 )
  {
    RawBuffer = (struct IUnknown *)Microsoft::WRL::Wrappers::HString::GetRawBuffer(
                                     (CWRLObjectWithGITSite *)((char *)v38 + 112),
                                     0LL);
    DesktopAppXProvider::Activation::CentennialElevation<unsigned short const *>(a9, &RawBuffer);
    pExecInfo.lpVerb = L"runas";
  }
  v12 = v38;
  if ( v38 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ILaunchTargetViewSizePreference,Microsoft::WRL::FtmBase>::AddRef(v38);
  v47 = a6;
  v48 = this;
  v49 = v12;
  v50 = 1;
  if ( (unsigned __int8)IsBeginAcquireStoreLicenseForPackageActivationPresent() )
  {
    if ( (a6 & 0x40) == 0 )
    {
      v13 = Microsoft::WRL::Wrappers::HString::GetRawBuffer((CWRLObjectWithGITSite *)((char *)v38 + 112), 0LL);
      v14 = BeginAcquireStoreLicenseForPackageActivation(v13, 1LL);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_NtStatus(
          retaddr,
          (void *)0x1AD,
          (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
          (const char *)(unsigned int)v14,
          a8);
    }
  }
  pExecInfo.fMask |= 0x8800040u;
  pExecInfo.lpFile = (LPCWSTR)Microsoft::WRL::Wrappers::HString::GetRawBuffer(
                                (Microsoft::WRL::Wrappers::HString *)&string,
                                0LL);
  pExecInfo.lpParameters = a5;
  TargetMonitorFromSite = DesktopAppXActivator::GetTargetMonitorFromSite(this);
  fMask = pExecInfo.fMask;
  if ( TargetMonitorFromSite )
  {
    fMask = pExecInfo.fMask | 0x200000;
    pExecInfo.fMask |= 0x200000u;
    pExecInfo.hIcon = TargetMonitorFromSite;
  }
  if ( (a6 & 8) != 0 )
  {
    pExecInfo.fMask = fMask | 0x400;
  }
  else
  {
    CurrentProcessId = GetCurrentProcessId();
    v18 = ProcessIdToSessionId(CurrentProcessId, &pSessionId);
    v20 = retaddr;
    if ( !v18 )
    {
LABEL_32:
      wil::details::in1diag3::_Throw_GetLastError(
        v20,
        (void *)0x1C8,
        (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
        v19);
      goto LABEL_33;
    }
    if ( !pSessionId )
      pExecInfo.fMask |= 0x400u;
  }
  RawBuffer = 0LL;
  v41 = 4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&RawBuffer);
  (*(void (__fastcall **)(char *, GUID *, struct IUnknown **))(*((_QWORD *)this + 1) + 32LL))(
    (char *)this + 8,
    &GUID_00000000_0000_0000_c000_000000000046,
    &RawBuffer);
  v21 = CWRLObjectWithGITSite::SetSite(v38, RawBuffer);
  v22 = retaddr;
  if ( v21 < 0 )
  {
LABEL_33:
    wil::details::in1diag3::Throw_Hr(
      v22,
      (void *)0x1D1,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v21,
      v36);
    JUMPOUT(0x18000F367LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&RawBuffer);
  pExecInfo.hInstApp = (HINSTANCE)v38;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v53);
  v53[0] = &DesktopAppXProvider::ActivationShellExec::`vftable';
  DesktopAppXProvider::ActivationShellExec::StartActivity((DesktopAppXProvider::ActivationShellExec *)v53);
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    pSessionId = LastError;
    v28 = &pszDefault;
    if ( pExecInfo.lpFile )
      v29 = (const WCHAR *)((__int64 (*)(void))CentennialActivationRemovePIIfromFilePath)();
    else
      v29 = &pszDefault;
    *(_QWORD *)v45 = v29;
    LODWORD(RawBuffer) = pExecInfo.hInstApp;
    if ( a4 )
      v28 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath(a4);
    v44 = v28;
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(StringRawBuffer, 0LL);
    DesktopAppXProvider::Activation::ActivationShellExecuteError<unsigned short const *,unsigned short const *,int,unsigned long &,unsigned short const *>(
      (unsigned int)&StringRawBuffer,
      (unsigned int)&v44,
      (unsigned int)&RawBuffer,
      (unsigned int)&pSessionId,
      (__int64)v45);
    v30 = (ApplicationIdentityInfo *)Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::operator->(&v38);
    v31 = ApplicationIdentityInfo::PackageFullName(v30);
    v32 = Microsoft::WRL::Wrappers::HString::GetRawBuffer(v31, 0LL);
    DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked(v33, v32);
    wil::details::in1diag3::Throw_Win32(retaddr, v34, v35, (const char *)LastError, v37);
    goto LABEL_32;
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v53);
  v50 = 0;
  v53[0] = &DesktopAppXProvider::ActivationShellExec::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v53);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(v53);
  if ( (a6 & 0x40) == 0 )
  {
    v23 = Microsoft::WRL::Wrappers::HString::GetRawBuffer((CWRLObjectWithGITSite *)((char *)v38 + 112), 0LL);
    updated = DesktopAppXActivator::TriggerAppInstallerUpdateIfNeeded(v23);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F2,
        (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)updated,
        v36);
  }
  *a2 = pExecInfo.hProcess;
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(v12);
  WindowsDeleteString(string);
  string = 0LL;
  v25 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(v25);
  }
  DesktopAppXProvider::Activation::~Activation(a9);
  return a2;
}
