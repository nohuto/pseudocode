/*
 * XREFs of _lambda_0d3e031b88eea1524c97144626e0133e_::operator() @ 0x1800448F8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0d3e031b88eea1524c97144626e0133e___::Run @ 0x180044880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0d3e031b88eea1524c97144626e0133e___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x1800449C4 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x180044F24 (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x1803254D8 (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_0d3e031b88eea1524c97144626e0133e_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  CPostBootReminder *v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  _TrayLoadInProc(&CLSID_PostBootReminder, 3LL);
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 552LL) = 1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
          L"TempProfile",
          0LL,
          0LL,
          0LL) )
  {
    v4 = CPostBootReminder::ShowProfsvcReminders(v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      v7 = 195LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\shell32\\reminder.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_4;
    }
  }
  v4 = CPostBootReminder::ShowLegacyBalloonReminders(*(CPostBootReminder **)(a1 + 8));
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 198LL;
    goto LABEL_8;
  }
  v5 = 0;
LABEL_4:
  *(_BYTE *)(v2 + 552) = 0;
  _TrayLoadInProc(&CLSID_PostBootReminder, 2LL);
  return v5;
}
