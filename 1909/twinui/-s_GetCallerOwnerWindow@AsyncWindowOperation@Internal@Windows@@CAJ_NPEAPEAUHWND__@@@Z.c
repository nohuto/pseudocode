/*
 * XREFs of ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1800BC524
 * Callers:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1800A3A40 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x18008B638 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800A97C0 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800CC210 (-GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::s_GetCallerOwnerWindow(char a1, HWND *a2)
{
  int CoreWindowHandleForCurrentThread; // eax
  HWND *v5; // rdx
  unsigned __int64 ActiveWindowForCallingThread; // r8
  HWND v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCurrentThread((CallerIdentity *)&v8, a2);
  ActiveWindowForCallingThread = (unsigned int)CoreWindowHandleForCurrentThread;
  if ( CoreWindowHandleForCurrentThread >= 0 )
    goto LABEL_6;
  if ( a1 )
    ActiveWindowForCallingThread = (unsigned int)CallerIdentity::GetActiveWindowForCallingThread(
                                                   (CallerIdentity *)&v8,
                                                   v5);
  if ( (ActiveWindowForCallingThread & 0x80000000) == 0LL
    || (LODWORD(ActiveWindowForCallingThread) = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                                  (CallerIdentity *)&v8,
                                                  v5,
                                                  (void **)ActiveWindowForCallingThread),
        (ActiveWindowForCallingThread & 0x80000000) == 0LL) )
  {
LABEL_6:
    *a2 = v8;
  }
  return (unsigned int)ActiveWindowForCallingThread;
}
