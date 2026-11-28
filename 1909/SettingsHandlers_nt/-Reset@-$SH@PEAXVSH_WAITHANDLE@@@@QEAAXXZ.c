/*
 * XREFs of ?Reset@?$SH@PEAXVSH_WAITHANDLE@@@@QEAAXXZ @ 0x1802210DC
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18021F3E0 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ @ 0x18021FAC8 (-Close@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<void *,SH_WAITHANDLE>::Reset(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *a1 = 0LL;
  }
  return result;
}
