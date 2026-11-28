/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18009A010
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x18003F7B0 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x180081648 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 *     _lambda_ba0b1d74f37d32d2b91224623835afcb_::operator() @ 0x1801F2AA0 (_lambda_ba0b1d74f37d32d2b91224623835afcb_--operator().c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x1801F69E8 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_b9eacd92f1a716866d0ac34f213ee72a__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801FD0A0 (std--_Func_impl_std--_Callable_obj__lambda_b9eacd92f1a716866d0ac34f213ee72a__0__std_ea_1801FD0A0.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___::Run @ 0x1802B66A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9696bc5231119eec9a7e6b7235458a1b___::Run @ 0x1802B6750 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9696bc5231119eec9a7e6b7235458a1b___--Run.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x180340FC4 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180057764 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 */

__int64 __fastcall ActivateApplicationForLaunch(
        const WCHAR *a1,
        const WCHAR *a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _DWORD *a6)
{
  _DWORD *v6; // rbx
  int Instance; // edi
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
               &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
               ppv);
  if ( Instance >= 0 )
  {
    LODWORD(a6) = 0;
    Instance = _ActivateApplicationForLaunchHelperWithWindowFactory((IUnknown *)ppv[0], a1, a2, a3, a4, a5, 0LL, &a6);
    if ( Instance >= 0 )
    {
      if ( v6 )
        *v6 = (_DWORD)a6;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
