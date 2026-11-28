/*
 * XREFs of LedbatEcnEchoCallback @ 0x1C0147E38
 * Callers:
 *     LedbatNotifyEvent @ 0x1C0148130 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0147ED4 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatEcnEchoCallback(__int16 *a1, _DWORD *a2, unsigned int **a3)
{
  unsigned int v5; // r9d
  int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // ecx

  v5 = **a3;
  v6 = a2[2];
  if ( v5 != v6 )
  {
    if ( *a1 >= 0 )
    {
      v7 = a2[3];
      v8 = v6 * a2[5];
      v9 = **a3;
      if ( v5 >= v7 )
        v9 = v7;
      if ( v8 <= v9 >> 1 )
      {
        v10 = **a3;
        if ( v5 >= v7 )
          v10 = v7;
        v8 = v10 >> 1;
      }
      *a3[1] = v8;
    }
    else
    {
      *a3[1] = 2 * v6;
    }
    **a3 = *a3[1];
  }
  LedbatEtwEvent(a1, 8LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
