/*
 * XREFs of CubicTimeoutCallback @ 0x1C0071264
 * Callers:
 *     CubicNotifyEvent @ 0x1C0070F00 (CubicNotifyEvent.c)
 * Callees:
 *     StartNewCubicPeriod @ 0x1C0071300 (StartNewCubicPeriod.c)
 */

__int64 __fastcall CubicTimeoutCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v6; // r10d
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // eax

  StartNewCubicPeriod(a1, **a3, *(unsigned int *)(a2 + 4));
  v6 = *(_DWORD *)(a2 + 8);
  v7 = 2 * *(_DWORD *)(a2 + 4);
  v8 = **a3;
  v9 = v8;
  if ( v8 >= v6 )
    v9 = *(_DWORD *)(a2 + 8);
  if ( v7 <= 7 * v9 / 0xA )
  {
    if ( v8 >= v6 )
      v8 = *(_DWORD *)(a2 + 8);
    v7 = 7 * v8 / 0xA;
  }
  *a3[1] = v7;
  **a3 = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 4);
  return 0LL;
}
