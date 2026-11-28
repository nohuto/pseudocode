/*
 * XREFs of sub_1800362C0 @ 0x1800362C0
 * Callers:
 *     sub_18000ADC0 @ 0x18000ADC0 (sub_18000ADC0.c)
 *     sub_180095030 @ 0x180095030 (sub_180095030.c)
 *     sub_1800D74E0 @ 0x1800D74E0 (sub_1800D74E0.c)
 *     sub_180218664 @ 0x180218664 (sub_180218664.c)
 *     sub_180275120 @ 0x180275120 (sub_180275120.c)
 *     sub_180557BE0 @ 0x180557BE0 (sub_180557BE0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1800362C0(DWORD DesiredAccess, int a2, HANDLE *a3)
{
  HANDLE CurrentThread; // rax
  __int64 result; // rax
  HANDLE CurrentProcess; // rax
  HANDLE v9; // rax

  *a3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, DesiredAccess, 0, a3) )
    return 0LL;
  result = sub_180036360();
  if ( (int)result >= 0 )
    return result;
  if ( a2 && (_DWORD)result == -2147024891 )
  {
    v9 = GetCurrentThread();
    if ( OpenThreadToken(v9, DesiredAccess, 1, a3) )
      return 0LL;
    result = sub_180036360();
  }
  if ( (_DWORD)result != -2147023888 )
    return result;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, DesiredAccess, a3) )
    return sub_180036360();
  return 0LL;
}
