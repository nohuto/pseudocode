/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6190242925cc36cbd4edeb2e0db66d20___::Run @ 0x1802E3DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F9D04 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6190242925cc36cbd4edeb2e0db66d20___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = NotesManager::_CloseApplication(*(NotesManager **)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1495u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
}
