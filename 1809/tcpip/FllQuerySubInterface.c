/*
 * XREFs of FllQuerySubInterface @ 0x1C01C1B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FllQuerySubInterface(__int64 *a1)
{
  __int64 v3; // rcx
  _OWORD *v4; // rax

  if ( *((_DWORD *)a1 + 4) >= 0x20u )
  {
    v3 = *a1;
    v4 = (_OWORD *)a1[1];
    *v4 = *(_OWORD *)(v3 + 944);
    v4[1] = *(_OWORD *)(v3 + 960);
    return 0LL;
  }
  else
  {
    *((_DWORD *)a1 + 4) = 32;
    return 3221225507LL;
  }
}
