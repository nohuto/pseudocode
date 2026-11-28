/*
 * XREFs of _lambda_e2ad1d072d410c0689cd0496e8a5a7ae_::operator() @ 0x1800B1D10
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e2ad1d072d410c0689cd0496e8a5a7ae___::Run @ 0x1800B1D00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e2ad1d072d410c0689cd0496e8a5a7ae___--Run.c)
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180048914 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x1800B1DD0 (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x180358AC0 (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_e2ad1d072d410c0689cd0496e8a5a7ae_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  CPostBootReminder *v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 3);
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
        (unsigned int)"shell\\shell32\\reminder.cpp",
        (const char *)(unsigned int)v4,
        v8);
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
  _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 2);
  return v5;
}
