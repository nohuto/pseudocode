/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c205b7ec22dce127ad22f3f3f48702b___::Run @ 0x1802B67A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802C7BF4 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c205b7ec22dce127ad22f3f3f48702b___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = NotesManager::_CloseApplication(*(NotesManager **)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B1,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v1);
}
