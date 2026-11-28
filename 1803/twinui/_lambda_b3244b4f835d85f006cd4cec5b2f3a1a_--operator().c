/*
 * XREFs of _lambda_b3244b4f835d85f006cd4cec5b2f3a1a_::operator() @ 0x180258C00
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___::Run @ 0x18025D990 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___--Run.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18003DA80 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802720B8 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 */

void __fastcall lambda_b3244b4f835d85f006cd4cec5b2f3a1a_::operator()(__int64 a1)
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
      3665LL,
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
      3668LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4);
  if ( v3 != 0 )
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a1 + 264LL), 0);
}
