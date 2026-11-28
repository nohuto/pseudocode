/*
 * XREFs of SwitchToThread @ 0x1800676A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SwitchToThread()
{
  _BOOL8 v0; // rcx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)RtlGetCurrentUmsThread(&v2) >= 0 )
  {
    if ( (*(_DWORD *)(v2 + 1264) & 1) != 0 )
      *(_DWORD *)(v2 + 1264) |= 0x40u;
    else
      v2 = 0LL;
  }
  v0 = NtYieldExecution() != 1073741860;
  if ( v2 )
  {
    LODWORD(v0) = 1;
    *(_DWORD *)(v2 + 1264) &= ~0x40u;
  }
  return v0;
}
