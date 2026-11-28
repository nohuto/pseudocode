/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bfecf716743f6f40a00ba886ccc6ea10___::Run @ 0x1802E3E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802FED88 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bfecf716743f6f40a00ba886ccc6ea10___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = NotesManager::_MoveWindowsInsideRect(*(NotesManager **)(a1 + 16), (const tagRECT *)(a1 + 24));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xCCAu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
}
