/*
 * XREFs of ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1800B8EA0
 * Callers:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1800A1640 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800477A8 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800AAFEC (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800C77A0 (-GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::s_GetCallerOwnerWindow(
        bool activeWindowAsOwner,
        HWND__ **phwnd)
{
  int CoreWindowHandleForCurrentThread; // r8d
  HWND__ *hwnd; // [rsp+38h] [rbp+10h] BYREF

  *phwnd = 0LL;
  CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCurrentThread(&hwnd);
  if ( CoreWindowHandleForCurrentThread >= 0 )
    goto LABEL_6;
  if ( activeWindowAsOwner )
    CoreWindowHandleForCurrentThread = CallerIdentity::GetActiveWindowForCallingThread(&hwnd);
  if ( CoreWindowHandleForCurrentThread >= 0
    || (CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCallingThread(&hwnd),
        CoreWindowHandleForCurrentThread >= 0) )
  {
LABEL_6:
    *phwnd = hwnd;
  }
  return (unsigned int)CoreWindowHandleForCurrentThread;
}
