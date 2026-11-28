/*
 * XREFs of ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1803BE5D0
 * Callers:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1803BBD78 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1803FD478 (-GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1803FD894 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1803FE454 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::s_GetCallerOwnerWindow(char a1, HWND *a2)
{
  HWND *v4; // rdx
  int CoreWindowHandleForCurrentThread; // r8d
  HWND v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCurrentThread((CallerIdentity *)&v7, a2);
  if ( CoreWindowHandleForCurrentThread >= 0 )
    goto LABEL_6;
  if ( a1 )
    CoreWindowHandleForCurrentThread = CallerIdentity::GetActiveWindowForCallingThread((CallerIdentity *)&v7, v4);
  if ( CoreWindowHandleForCurrentThread >= 0
    || (CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                             (CallerIdentity *)&v7,
                                             v4),
        CoreWindowHandleForCurrentThread >= 0) )
  {
LABEL_6:
    *a2 = v7;
  }
  return (unsigned int)CoreWindowHandleForCurrentThread;
}
