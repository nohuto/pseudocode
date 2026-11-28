/*
 * XREFs of _lambda_b3244b4f835d85f006cd4cec5b2f3a1a_::operator() @ 0x180317EE0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___::Run @ 0x18031C240 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___--Run.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180069660 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x18032FBA4 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 */

void __fastcall lambda_b3244b4f835d85f006cd4cec5b2f3a1a_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  HRESULT v3; // ebx
  HRESULT v4; // eax
  bool v5; // sf
  void *retaddr; // [rsp+38h] [rbp+0h]
  BOOL Data; // [rsp+48h] [rbp+10h] BYREF

  v2 = NotesManager::_CopyLegacyResources();
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xE51u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v2);
  Data = v3 != 0;
  v4 = _RegSetKeyValue(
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
    wil::details::in1diag3::_Log_Hr(retaddr, 0xE54u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
  if ( v3 != 0 )
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a1 + 272LL), 0);
}
