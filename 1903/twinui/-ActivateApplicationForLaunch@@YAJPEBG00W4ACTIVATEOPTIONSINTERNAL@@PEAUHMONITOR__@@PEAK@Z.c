/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180064D68
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18002B6F8 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x180064090 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 *     _lambda_d835d5cc5b2db990f242b62d2efb193b_::operator() @ 0x1800BAAAC (_lambda_d835d5cc5b2db990f242b62d2efb193b_--operator().c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180218960 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___::Run @ 0x1802E3D10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1bc1b6ee29db301af8469cb6a67cbf41___::Run @ 0x1802E3D50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1bc1b6ee29db301af8469cb6a67cbf41___--Run.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18036F5EC (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x1800662EC (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 */

__int64 __fastcall ActivateApplicationForLaunch(
        const wchar_t *pszAppId,
        const wchar_t *pszArguments,
        const wchar_t *pszSourceId,
        ACTIVATEOPTIONSINTERNAL options,
        HMONITOR__ *hMonitor,
        unsigned int *pdwPID)
{
  unsigned int *v6; // rbx
  HRESULT Instance; // edi
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> spaamp; // [rsp+40h] [rbp-28h] BYREF

  v6 = pdwPID;
  if ( pdwPID )
    *pdwPID = 0;
  spaamp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaamp);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_998d66a2_4a54_496c_9e18_268890860004,
               (LPVOID *)&spaamp.ptr_);
  if ( Instance >= 0 )
  {
    LODWORD(pdwPID) = 0;
    Instance = _ActivateApplicationForLaunchHelperWithWindowFactory(
                 spaamp.ptr_,
                 pszAppId,
                 pszArguments,
                 pszSourceId,
                 options,
                 hMonitor,
                 0LL,
                 (unsigned int *)&pdwPID);
    if ( Instance >= 0 )
    {
      if ( v6 )
        *v6 = (unsigned int)pdwPID;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaamp);
  return (unsigned int)Instance;
}
