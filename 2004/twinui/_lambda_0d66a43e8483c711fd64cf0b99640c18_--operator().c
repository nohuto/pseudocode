/*
 * XREFs of _lambda_0d66a43e8483c711fd64cf0b99640c18_::operator() @ 0x1802B12A4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0d66a43e8483c711fd64cf0b99640c18___::Run @ 0x1802B66E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0d66a43e8483c711fd64cf0b99640c18___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800874CC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802C8080 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 */

void __fastcall lambda_0d66a43e8483c711fd64cf0b99640c18_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  bool v5; // sf
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = NotesManager::_CopyLegacyResources();
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFDE,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  v7 = v3 != 0;
  v4 = _RegSetKeyValueWithSDDL(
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
      (void *)0xFE1,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4);
  if ( v3 != 0 )
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a1 + 264LL), 0);
}
