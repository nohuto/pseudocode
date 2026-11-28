/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___::Run @ 0x1801893F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180057A24 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___::Run(
        __int64 a1))(_QWORD)
{
  HRESULT KGLFromGameDVRFolder; // eax
  __int64 v3; // rcx
  __int64 (__fastcall *result)(_QWORD); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder(*(IsGameManager **)(a1 + 16), 1);
  if ( KGLFromGameDVRFolder < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1D7u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      KGLFromGameDVRFolder);
  v3 = *(_QWORD *)(a1 + 16);
  result = *(__int64 (__fastcall **)(_QWORD))(v3 + 56);
  if ( result )
  {
    result = (__int64 (__fastcall *)(_QWORD))result(*(_QWORD *)(v3 + 64));
    v3 = *(_QWORD *)(a1 + 16);
  }
  _InterlockedExchange((volatile __int32 *)(v3 + 40), 0);
  return result;
}
