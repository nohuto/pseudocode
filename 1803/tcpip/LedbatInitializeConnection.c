/*
 * XREFs of LedbatInitializeConnection @ 0x1C0001BE0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall LedbatInitializeConnection(_WORD *a1)
{
  __int64 v2; // rcx
  _WORD *v3; // rdi

  if ( !a1 )
    return 3221225485LL;
  memset(a1, 0, 0x38uLL);
  v2 = 8LL;
  a1[10] = LedbatCfgTargetDelay;
  *a1 = LedbatCfgTargetDelay;
  *(_DWORD *)(a1 + 1) = 2147450879;
  *((_DWORD *)a1 + 2) = 2147450879;
  *((_DWORD *)a1 + 3) = 2147450879;
  v3 = a1 + 20;
  while ( v2 )
  {
    *v3++ = 0x7FFF;
    --v2;
  }
  return 0LL;
}
