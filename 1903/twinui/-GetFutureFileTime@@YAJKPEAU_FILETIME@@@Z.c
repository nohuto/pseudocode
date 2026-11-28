/*
 * XREFs of ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1803274E0
 * Callers:
 *     ??0CPickerClosingOperation@@QEAA@PEAX@Z @ 0x1803262A8 (--0CPickerClosingOperation@@QEAA@PEAX@Z.c)
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x18038CE10 (-HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFutureFileTime(unsigned int dwMSecFromNow, _FILETIME *pftFuture)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  _FILETIME ftFileTime; // [rsp+40h] [rbp+18h] BYREF

  *pftFuture = 0LL;
  v3 = 0;
  v4 = 10000LL * dwMSecFromNow;
  if ( is_mul_ok(dwMSecFromNow, 0x2710uLL)
    && (GetSystemTimeAsFileTime(&ftFileTime), v4 + *(_QWORD *)&ftFileTime >= *(unsigned __int64 *)&ftFileTime) )
  {
    *pftFuture = (_FILETIME)(v4 + *(_QWORD *)&ftFileTime);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v3;
}
