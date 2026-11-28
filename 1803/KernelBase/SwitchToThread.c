/*
 * XREFs of SwitchToThread @ 0x1800536A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SwitchToThread()
{
  BOOL result; // eax
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)RtlGetCurrentUmsThread(&v1) >= 0 )
  {
    if ( (*(_DWORD *)(v1 + 1264) & 1) != 0 )
      *(_DWORD *)(v1 + 1264) |= 0x40u;
    else
      v1 = 0LL;
  }
  LOBYTE(result) = NtYieldExecution() != 1073741860;
  if ( v1 )
  {
    *(_DWORD *)(v1 + 1264) &= ~0x40u;
    LOBYTE(result) = 1;
  }
  return result;
}
