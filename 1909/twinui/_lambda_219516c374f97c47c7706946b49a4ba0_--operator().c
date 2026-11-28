/*
 * XREFs of _lambda_219516c374f97c47c7706946b49a4ba0_::operator() @ 0x1802DDC2C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_219516c374f97c47c7706946b49a4ba0___::Run @ 0x1802E2E00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_219516c374f97c47c7706946b49a4ba0___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18007840C (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802F91F4 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 */

void __fastcall lambda_219516c374f97c47c7706946b49a4ba0_::operator()(__int64 a1)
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
      (void *)0xFC2,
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
      (void *)0xFC5,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4);
  if ( v3 != 0 )
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a1 + 264LL), 0);
}
