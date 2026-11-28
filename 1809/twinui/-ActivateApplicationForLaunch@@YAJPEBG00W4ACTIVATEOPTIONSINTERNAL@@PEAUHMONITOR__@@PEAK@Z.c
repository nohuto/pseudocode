/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180050DF4
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x180046A20 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 *     _lambda_34bb183487644cdc1936df3cb078396d_::operator() @ 0x1801FD778 (_lambda_34bb183487644cdc1936df3cb078396d_--operator().c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x1801FFAD8 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7414f4f8877fb0c8cb3eaee96ab2082___::Run @ 0x1802C5BF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a7414f4f8877fb0c8cb3eaee96ab2082___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d773fae795695d727ce7835691913c7c___::Run @ 0x1802C5C60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d773fae795695d727ce7835691913c7c___--Run.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18034EAB8 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180050F74 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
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
