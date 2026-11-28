/*
 * XREFs of _lambda_219516c374f97c47c7706946b49a4ba0_::operator() @ 0x1802DEC1C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_219516c374f97c47c7706946b49a4ba0___::Run @ 0x1802E3DA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_219516c374f97c47c7706946b49a4ba0___--Run.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180033DFC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802FA190 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 */

void __fastcall lambda_219516c374f97c47c7706946b49a4ba0_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  HRESULT v3; // ebx
  HRESULT v4; // eax
  bool v5; // sf
  void *retaddr; // [rsp+48h] [rbp+0h]
  BOOL Data; // [rsp+58h] [rbp+10h] BYREF

  v2 = NotesManager::_CopyLegacyResources();
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xFC2u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v2);
  Data = v3 != 0;
  v4 = _RegSetKeyValueWithSDDL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LegacyStickyNotesResourcesCopied",
         4u,
         (BYTE *)&Data,
         4u);
  v5 = v4 < 0;
  if ( v4 > 0 )
  {
    v4 = (unsigned __int16)v4 | 0x80070000;
    v5 = v4 < 0;
  }
  if ( v5 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xFC5u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
  if ( v3 != 0 )
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a1 + 264LL), 0);
}
