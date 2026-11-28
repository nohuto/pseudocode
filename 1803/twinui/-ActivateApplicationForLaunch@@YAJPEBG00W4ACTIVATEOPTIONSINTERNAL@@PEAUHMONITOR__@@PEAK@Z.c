/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180054380
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x180034370 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 *     _lambda_a600fa474c0a755f0bc627bc84bebbd7_::operator() @ 0x1801A53EC (_lambda_a600fa474c0a755f0bc627bc84bebbd7_--operator().c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1801A7868 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3548b68233e1cca6c134dadfd7390df7___::Run @ 0x18025D8C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3548b68233e1cca6c134dadfd7390df7___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cfc16bba909c517cbff8c21b4572efa___::Run @ 0x18025D920 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3cfc16bba909c517cbff8c21b4572efa___--Run.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x1802ED210 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180054468 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 */

__int64 __fastcall ActivateApplicationForLaunch(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, _DWORD *a6)
{
  _DWORD *v6; // rbx
  HRESULT Instance; // edi
  LPVOID ppv[2]; // [rsp+40h] [rbp-28h] BYREF

  v6 = a6;
  if ( a6 )
    *a6 = 0;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_998d66a2_4a54_496c_9e18_268890860004,
               ppv);
  if ( Instance >= 0 )
  {
    LODWORD(a6) = 0;
    Instance = _ActivateApplicationForLaunchHelperWithWindowFactory(ppv[0], a1, a2, a3, a4, a5, 0LL, &a6);
    if ( Instance >= 0 )
    {
      if ( v6 )
        *v6 = (_DWORD)a6;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
