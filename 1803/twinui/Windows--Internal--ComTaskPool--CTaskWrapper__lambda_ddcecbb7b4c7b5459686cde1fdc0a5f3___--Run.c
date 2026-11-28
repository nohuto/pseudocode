/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ddcecbb7b4c7b5459686cde1fdc0a5f3___::Run @ 0x18025D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x180271C44 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ddcecbb7b4c7b5459686cde1fdc0a5f3___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = NotesManager::_CloseApplication(*(NotesManager **)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4865LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v1);
}
