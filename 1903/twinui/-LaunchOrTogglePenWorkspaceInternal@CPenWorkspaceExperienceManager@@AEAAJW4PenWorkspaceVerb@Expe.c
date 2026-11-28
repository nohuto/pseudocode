/*
 * XREFs of ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1800BB600
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z @ 0x1800BB5A0 (-LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z.c)
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180218EF0 (-LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@S.c)
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180218F10 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Provider@SingleViewExperienceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1802073D0 (-Provider@SingleViewExperienceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218A14 (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _anonymous_namespace_::LaunchExternalApp @ 0x180218B18 (_anonymous_namespace_--LaunchExternalApp.c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218B50 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18021B3C8 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x18021BABC (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18021BD08 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18021BFF0 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 */

HRESULT __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
        CPenWorkspaceExperienceManager *this,
        Windows::Internal::Shell::Experience::PenWorkspaceVerb verb,
        Windows::Foundation::Point launchPosition)
{
  float X; // xmm6_4
  float Y; // xmm7_4
  const _TlgProvider_t *v7; // rax
  int v8; // edi
  int v9; // edi
  HRESULT v11; // eax
  HRESULT v12; // ebx
  bool v13; // al
  CPenWorkspaceExperienceManager *v14; // rcx
  const wchar_t *v15; // rdx
  Windows::Foundation::Point v16; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-60h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v16 = launchPosition;
  X = launchPosition.X;
  Y = launchPosition.Y;
  v7 = SingleViewExperienceLogging::Provider();
  if ( v7->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v16;
    LODWORD(v16.X) = verb;
    _TlgData[2].Size = 4;
    TlgWrite(v7, (char *)&TlgEvent_262._TlgChannel, 0LL, 0LL, 3u, _TlgData);
  }
  this->_launchVerb = verb;
  this->_launchPosition.x = (int)X;
  this->_launchPosition.y = (int)Y;
  if ( verb == PenWorkspaceVerb_Home )
    return CPenWorkspaceExperienceManager::LaunchHome(this);
  v8 = verb - 1;
  if ( !v8 )
  {
    v15 = L"LaunchMode=Remember";
    v14 = this;
    return CPenWorkspaceExperienceManager::ShowInternal(v14, v15);
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v13 = anonymous_namespace_::LaunchExternalApp();
    v14 = this;
    if ( v13 )
      return CPenWorkspaceExperienceManager::LaunchCustomSketchApp(this);
    v15 = L"LaunchMode=Create";
    return CPenWorkspaceExperienceManager::ShowInternal(v14, v15);
  }
  if ( v9 != 1 )
    return 0;
  CPenWorkspaceExperienceManager::SetBorderAccent(this, 0);
  if ( this->_viewExperience._viewState == 2 )
    return CPenWorkspaceExperienceManager::ReactivateApp(this, L"LaunchMode=Capture");
  v11 = CPenWorkspaceExperienceManager::Show(this, L"LaunchMode=Capture");
  v12 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x638u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v11);
  return v12;
}
