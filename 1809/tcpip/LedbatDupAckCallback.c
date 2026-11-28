/*
 * XREFs of LedbatDupAckCallback @ 0x1C0147D34
 * Callers:
 *     LedbatNotifyEvent @ 0x1C0148130 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0147ED4 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatDupAckCallback(__int16 *a1, __int64 a2, unsigned int **a3)
{
  unsigned int v5; // edx
  int v6; // r9d
  unsigned int v7; // ecx
  int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // edx

  if ( *(_DWORD *)a2 == 3 )
  {
    if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) <= 0 )
      goto LABEL_19;
    v5 = *(_DWORD *)(a2 + 28);
    if ( v5 <= 0xA )
      goto LABEL_8;
    v6 = *(_DWORD *)(a2 + 12);
    v7 = **a3;
    if ( v7 >= *(_DWORD *)(a2 + 16) )
      v7 = *(_DWORD *)(a2 + 16);
    if ( v7 >> 1 >= v5 * v6 )
    {
LABEL_8:
      if ( *a1 >= 0 )
      {
        v9 = *(_DWORD *)(a2 + 12) * v5;
        v10 = *(_DWORD *)(a2 + 16);
        v11 = **a3;
        v12 = v11;
        if ( v11 >= v10 )
          v12 = *(_DWORD *)(a2 + 16);
        if ( v9 <= v12 >> 1 )
        {
          v13 = **a3;
          if ( v11 >= v10 )
            v13 = *(_DWORD *)(a2 + 16);
          v9 = v13 >> 1;
        }
        *a3[1] = v9;
        goto LABEL_18;
      }
      v8 = *(_DWORD *)(a2 + 12);
    }
    else
    {
      v8 = 5 * v6;
    }
    *a3[1] = 2 * v8;
LABEL_18:
    **a3 = *a3[1];
LABEL_19:
    if ( (*(_BYTE *)(a2 + 32) & 2) == 0 )
      **a3 += 3 * *(_DWORD *)(a2 + 12);
    goto LABEL_24;
  }
  if ( *(_DWORD *)a2 > 3u && (*(_BYTE *)(a2 + 32) & 2) == 0 )
    **a3 += *(_DWORD *)(a2 + 4) * *(_DWORD *)(a2 + 12);
LABEL_24:
  LedbatEtwEvent(a1, 6LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
