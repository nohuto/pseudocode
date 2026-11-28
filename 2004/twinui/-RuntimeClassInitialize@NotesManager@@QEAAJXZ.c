/*
 * XREFs of ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x18008187C
 * Callers:
 *     ??$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800817B4 (--$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x180023F40 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002791C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x180081938 (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801624F4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::RuntimeClassInitialize(NotesManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int updated; // eax
  int v5; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v7; // r9
  int v9[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(GUID *)v9 = GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8;
  v10 = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation((NotesManager *)((char *)this + 72), (__int64)v9, 1uLL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8AB,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else
  {
    updated = NotesManager::_UpdateNotesApplicationName(this);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8AE,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)updated,
        v9[0]);
    v5 = NotesManager::_UpdateWillStickyNotesBeUsingNewApis(this);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8B0,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5,
        v9[0]);
    ThreadpoolTimer = CreateThreadpoolTimer(NotesManager::_PositionChangingTimerCallback, this, 0LL);
    *((_QWORD *)this + 34) = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x8B3,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v7);
    return 0LL;
  }
}
