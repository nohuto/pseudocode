/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fee4c8f8ff156658d033950375524136___::Run @ 0x18000FDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180022210 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fee4c8f8ff156658d033950375524136___::Run(
        __int64 a1))(_QWORD)
{
  int KGLFromGameDVRFolder; // eax
  __int64 v3; // rcx
  __int64 (__fastcall *result)(_QWORD); // rax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder(*(IsGameManager **)(a1 + 16), 1);
  if ( KGLFromGameDVRFolder < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D6,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)KGLFromGameDVRFolder,
      v5);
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
