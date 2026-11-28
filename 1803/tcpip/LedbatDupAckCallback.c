/*
 * XREFs of LedbatDupAckCallback @ 0x1C0109F00
 * Callers:
 *     LedbatNotifyEvent @ 0x1C0001160 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C00015A4 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatDupAckCallback(__int16 *a1, __int64 a2, unsigned int **a3)
{
  unsigned int v5; // ecx
  unsigned int v6; // edx
  int v7; // r10d
  unsigned int v8; // ecx
  int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // r10d
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // edx

  if ( *(_DWORD *)a2 == 3 )
  {
    if ( (*(_BYTE *)(a2 + 32) & 1) != 0 )
    {
      if ( *(_DWORD *)(a2 + 16) )
      {
        v5 = *(_DWORD *)(a2 + 44) - *(_DWORD *)(a2 + 36);
        if ( **a3 < v5 )
          **a3 = v5;
      }
    }
    if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) <= 0 )
      goto LABEL_23;
    v6 = *(_DWORD *)(a2 + 28);
    if ( v6 <= 0xA )
      goto LABEL_12;
    v7 = *(_DWORD *)(a2 + 12);
    v8 = **a3;
    if ( v8 >= *(_DWORD *)(a2 + 16) )
      v8 = *(_DWORD *)(a2 + 16);
    if ( v8 >> 1 >= v6 * v7 )
    {
LABEL_12:
      if ( *a1 >= 0 )
      {
        v10 = *(_DWORD *)(a2 + 12) * v6;
        v11 = *(_DWORD *)(a2 + 16);
        v12 = **a3;
        v13 = v12;
        if ( v12 >= v11 )
          v13 = *(_DWORD *)(a2 + 16);
        if ( v10 <= v13 >> 1 )
        {
          v14 = **a3;
          if ( v12 >= v11 )
            v14 = *(_DWORD *)(a2 + 16);
          v10 = v14 >> 1;
        }
        *a3[1] = v10;
        goto LABEL_22;
      }
      v9 = *(_DWORD *)(a2 + 12);
    }
    else
    {
      v9 = 5 * v7;
    }
    *a3[1] = 2 * v9;
LABEL_22:
    **a3 = *a3[1];
LABEL_23:
    **a3 += 3 * *(_DWORD *)(a2 + 12);
    goto LABEL_27;
  }
  if ( *(_DWORD *)a2 > 3u && (*(_BYTE *)(a2 + 32) & 2) == 0 )
    **a3 += *(_DWORD *)(a2 + 4) * *(_DWORD *)(a2 + 12);
LABEL_27:
  LedbatEtwEvent(a1, 6, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
