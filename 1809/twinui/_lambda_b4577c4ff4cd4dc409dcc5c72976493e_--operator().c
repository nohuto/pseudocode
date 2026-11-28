/*
 * XREFs of _lambda_b4577c4ff4cd4dc409dcc5c72976493e_::operator() @ 0x1802C1424
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b4577c4ff4cd4dc409dcc5c72976493e___::Run @ 0x1802C5C50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b4577c4ff4cd4dc409dcc5c72976493e___--Run.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180023A08 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802D9C64 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 */

void __fastcall lambda_b4577c4ff4cd4dc409dcc5c72976493e_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  bool v5; // sf
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = NotesManager::_CopyLegacyResources();
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE5C,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  v7 = v3 != 0;
  v4 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         (const WCHAR *)L"LegacyStickyNotesResourcesCopied",
         4u,
         (BYTE *)&v7,
         4u);
  v5 = v4 < 0;
  if ( v4 > 0 )
  {
    v4 = (unsigned __int16)v4 | 0x80070000;
    v5 = v4 < 0;
  }
  if ( v5 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE5F,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4);
  if ( v3 != 0 )
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a1 + 256LL), 0);
}
