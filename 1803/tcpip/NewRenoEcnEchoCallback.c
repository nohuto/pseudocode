/*
 * XREFs of NewRenoEcnEchoCallback @ 0x1C011155C
 * Callers:
 *     NewRenoNotifyEvent @ 0x1C01115D0 (NewRenoNotifyEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NewRenoEcnEchoCallback(__int64 a1, _DWORD *a2, unsigned int **a3)
{
  unsigned int v3; // r9d
  int v4; // eax
  unsigned int v5; // r10d
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ecx

  v3 = **a3;
  v4 = a2[2];
  if ( v3 != v4 )
  {
    v5 = a2[3];
    v6 = v4 * a2[5];
    v7 = **a3;
    if ( v3 >= v5 )
      v7 = a2[3];
    if ( v6 <= v7 >> 1 )
    {
      v8 = **a3;
      if ( v3 >= v5 )
        v8 = a2[3];
      v6 = v8 >> 1;
    }
    *a3[1] = v6;
    **a3 = *a3[1];
  }
  return 0LL;
}
