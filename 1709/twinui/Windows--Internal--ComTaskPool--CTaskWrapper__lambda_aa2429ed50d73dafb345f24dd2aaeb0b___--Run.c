/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa2429ed50d73dafb345f24dd2aaeb0b___::Run @ 0x1801D46F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18005FBD4 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa2429ed50d73dafb345f24dd2aaeb0b___::Run(
        __int64 a1)
{
  HRESULT KGLFromGameDVRFolder; // eax
  __int64 v3; // rcx
  void (__fastcall *v4)(_QWORD); // rax
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder(*(IsGameManager **)(a1 + 16), 1);
  if ( KGLFromGameDVRFolder < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1ADu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      KGLFromGameDVRFolder);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(void (__fastcall **)(_QWORD))(v3 + 56);
  if ( v4 )
    v4(*(_QWORD *)(v3 + 64));
  result = *(_QWORD *)(a1 + 16);
  _InterlockedExchange((volatile __int32 *)(result + 40), 0);
  return result;
}
