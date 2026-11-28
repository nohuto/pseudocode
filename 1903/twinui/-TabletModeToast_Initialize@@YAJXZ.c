/*
 * XREFs of ?TabletModeToast_Initialize@@YAJXZ @ 0x180031AD0
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180031738 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

unsigned int __fastcall TabletModeToast_Initialize()
{
  unsigned int v0; // ebx
  unsigned int v2; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int exitCode; // [rsp+40h] [rbp+8h] BYREF
  void *thread; // [rsp+48h] [rbp+10h] BYREF

  if ( !SHCreateThreadWithHandle((LPTHREAD_START_ROUTINE)s_RegisterClassObjectThread, 0LL, 0x1000u, 0LL, &thread) )
  {
    v2 = 417;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v2,
             "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp");
  }
  WaitForSingleObject(thread, 0xFFFFFFFF);
  if ( !GetExitCodeThread(thread, &exitCode) )
  {
    v2 = 420;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v2,
             "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp");
  }
  CloseHandle(thread);
  v0 = exitCode;
  if ( (exitCode & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1A6u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      exitCode);
  return v0;
}
