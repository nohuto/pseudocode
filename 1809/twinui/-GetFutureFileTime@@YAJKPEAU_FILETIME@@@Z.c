/*
 * XREFs of ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x180307340
 * Callers:
 *     ??0CPickerClosingOperation@@QEAA@PEAX@Z @ 0x180306068 (--0CPickerClosingOperation@@QEAA@PEAX@Z.c)
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x18036C1A0 (-HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFutureFileTime(unsigned int a1, struct _FILETIME *a2)
{
  __int64 v3; // rdi
  __int64 result; // rax
  struct _FILETIME v5; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = 10000LL * a1;
  if ( !is_mul_ok(a1, 0x2710uLL) )
    return 2147942934LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = (struct _FILETIME)-1LL;
  if ( *(_QWORD *)&SystemTimeAsFileTime + v3 >= *(unsigned __int64 *)&SystemTimeAsFileTime )
    v5 = (struct _FILETIME)(*(_QWORD *)&SystemTimeAsFileTime + v3);
  result = *(_QWORD *)&SystemTimeAsFileTime + v3 < *(unsigned __int64 *)&SystemTimeAsFileTime ? 0x80070216 : 0;
  if ( *(_QWORD *)&SystemTimeAsFileTime + v3 >= *(unsigned __int64 *)&SystemTimeAsFileTime )
    *a2 = v5;
  return result;
}
