/*
 * XREFs of ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1800BFCB0
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z @ 0x1800BFC50 (-LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z.c)
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x18020F470 (-LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@S.c)
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x18020F490 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Provider@SingleViewExperienceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180204D80 (-Provider@SingleViewExperienceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18020EF94 (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _anonymous_namespace_::LaunchExternalApp @ 0x18020F098 (_anonymous_namespace_--LaunchExternalApp.c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18020F0D0 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180211948 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x18021203C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180212288 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180212570 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 */

int __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
        CPenWorkspaceExperienceManager *a1,
        int a2,
        __int64 a3)
{
  float v4; // xmm6_4
  float v6; // xmm7_4
  const struct _TlgProvider_t *v7; // rax
  int v8; // edi
  int v9; // edi
  int v11; // eax
  int v12; // ebx
  char v13; // al
  CPenWorkspaceExperienceManager *v14; // rcx
  const unsigned __int16 *v15; // rdx
  __int64 v16; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-60h] BYREF
  __int64 *v18; // [rsp+58h] [rbp-40h]
  int v19; // [rsp+60h] [rbp-38h]
  int v20; // [rsp+64h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16 = a3;
  v4 = *(float *)&a3;
  v6 = *((float *)&a3 + 1);
  v7 = SingleViewExperienceLogging::Provider();
  if ( *(_DWORD *)v7 > 5u )
  {
    v20 = 0;
    v18 = &v16;
    LODWORD(v16) = a2;
    v19 = 4;
    TlgWrite(v7, &unk_1804FDB9A, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_DWORD *)a1 + 158) = a2;
  *((_DWORD *)a1 + 112) = (int)v4;
  *((_DWORD *)a1 + 113) = (int)v6;
  if ( !a2 )
    return CPenWorkspaceExperienceManager::LaunchHome(a1);
  v8 = a2 - 1;
  if ( !v8 )
  {
    v15 = L"LaunchMode=Remember";
    v14 = a1;
    return CPenWorkspaceExperienceManager::ShowInternal(v14, v15);
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v13 = anonymous_namespace_::LaunchExternalApp();
    v14 = a1;
    if ( v13 )
      return CPenWorkspaceExperienceManager::LaunchCustomSketchApp(a1);
    v15 = L"LaunchMode=Create";
    return CPenWorkspaceExperienceManager::ShowInternal(v14, v15);
  }
  if ( v9 != 1 )
    return 0;
  CPenWorkspaceExperienceManager::SetBorderAccent(a1, 0);
  if ( *((_DWORD *)a1 + 42) == 2 )
    return CPenWorkspaceExperienceManager::ReactivateApp(a1, L"LaunchMode=Capture");
  v11 = CPenWorkspaceExperienceManager::Show(a1, L"LaunchMode=Capture");
  v12 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x638,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  return v12;
}
