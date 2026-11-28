/*
 * XREFs of LedbatTimeoutCallback @ 0x1C01484B4
 * Callers:
 *     LedbatNotifyEvent @ 0x1C0148130 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0147ED4 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatTimeoutCallback(__int16 *a1, __int64 a2, unsigned int **a3)
{
  unsigned int v3; // r11d
  unsigned int v4; // r9d
  unsigned int v5; // r10d
  unsigned int v6; // eax
  unsigned int v7; // r9d

  v3 = *(_DWORD *)(a2 + 8);
  v4 = 2 * *(_DWORD *)(a2 + 4);
  v5 = **a3;
  v6 = v5;
  if ( v5 >= v3 )
    v6 = *(_DWORD *)(a2 + 8);
  if ( v4 <= v6 >> 1 )
  {
    v7 = **a3;
    if ( v5 >= v3 )
      v7 = *(_DWORD *)(a2 + 8);
    v4 = v7 >> 1;
  }
  *a3[1] = v4;
  **a3 = *(_DWORD *)(a2 + 4);
  LedbatEtwEvent(a1, 7, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
