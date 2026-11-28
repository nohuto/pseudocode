/*
 * XREFs of ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180253CFC
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180251500 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180253FC0 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18000F588 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18015F4F8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18016F1A8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x18024F6DC (-CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180253EE4 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18025FFDC (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::Show(
        CPenWorkspaceExperienceManager *this,
        const wchar_t *launchArgs)
{
  __int64 v4; // rdx
  const _TlgProvider_t *m_providerHandle; // rcx
  __int64 v6; // r8
  wil::WNF_CHANGE_STAMP_STRUCT *v7; // r9
  wil::details::static_lazy<SingleViewExperienceLogging> *v8; // rcx
  const _TlgProvider_t *v9; // rcx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  Microsoft::WRL::Details::Dummy v13; // r8
  __int64 v14; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > argsStr; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v17 = -2LL;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_29._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  if ( !CPenWorkspaceExperienceManager::CanLaunchPenWorkspace(this, v4, v6, v7) )
  {
    v9 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
           v8,
           (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( v9->LevelPlus1 > 5 )
      TlgWrite(v9, (char *)&TlgEvent_31._TlgChannel, 0LL, 0LL, 2u, _TlgData);
    return 0LL;
  }
  if ( launchArgs && *launchArgs )
  {
    memset(&argsStr, 0, sizeof(argsStr));
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &argsStr,
            L"Windows.Internal.ShellExperience.PenWorkspace",
            0x2DuLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1247;
LABEL_16:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&argsStr);
      return v11;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &argsStr,
            L" ",
            1uLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1248;
      goto LABEL_16;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
            &argsStr,
            launchArgs);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1249;
      goto LABEL_16;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)_TlgData,
      &argsStr,
      v13);
    v10 = CSingleViewShellExperience::SetArgs(&this->_viewExperience, *(HSTRING__ **)(v14 + 24));
    v11 = v10;
    *(_QWORD *)&_TlgData[1].Size = 0LL;
    if ( v10 < 0 )
    {
      v12 = 1251;
      goto LABEL_16;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&argsStr);
  }
  this->m_lastShowTimeKeeper.m_startTime = clock();
  this->_appState = Opening;
  CPenWorkspaceExperienceManager::ShowExperienceView(this);
  return 0LL;
}
