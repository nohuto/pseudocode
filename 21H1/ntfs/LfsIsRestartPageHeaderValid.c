/*
 * XREFs of LfsIsRestartPageHeaderValid @ 0x1C01A97C4
 * Callers:
 *     LfsReadRestart @ 0x1C018C568 (LfsReadRestart.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsIsRestartPageHeaderValid(_DWORD *a1, __int64 a2, __int64 a3, _BYTE *a4, _BYTE *a5)
{
  unsigned int v8; // r10d
  unsigned int v9; // r9d
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  int v13; // edx
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  __int16 v17; // cx
  __int64 v19; // rdx

  *a4 = 0;
  *a5 = 0;
  v8 = *(_DWORD *)(a3 + 16);
  if ( v8 >= 0x200 )
  {
    v9 = *(_DWORD *)(a3 + 20);
    if ( v9 >= 0x200 )
    {
      v10 = 0;
      v11 = 1;
      do
      {
        v12 = v10 + 1;
        if ( (v11 & v9) == 0 )
          v12 = v10;
        v10 = v12;
        v11 *= 2;
      }
      while ( v11 );
      if ( v12 == 1 )
      {
        v13 = 1;
        v14 = 0;
        do
        {
          v15 = v14 + 1;
          if ( (v13 & v8) == 0 )
            v15 = v14;
          v14 = v15;
          v13 *= 2;
        }
        while ( v13 );
        if ( v15 == 1 && (!a2 || (_DWORD)a2 == v8) )
        {
          v16 = *(unsigned __int16 *)(a3 + 24);
          if ( ((v16 + 7) & 0xFFFFFFF8) == v16
            && (unsigned __int16)v16 <= (unsigned __int16)v8
            && (unsigned __int16)v16 >= (unsigned __int16)(*(_WORD *)(a3 + 4) + 2 * ((v8 >> 9) + 1)) )
          {
            v17 = *(_WORD *)(a3 + 28);
            if ( v17 >= 2 || v17 == 1 && *(__int16 *)(a3 + 26) > 0 )
            {
              *a4 = 1;
              v17 = *(_WORD *)(a3 + 28);
            }
            if ( (*a1 & 0x80u) != 0 )
            {
              if ( v17 <= 3 )
                return 1;
            }
            else if ( v17 <= 2 )
            {
              return 1;
            }
            v19 = *(unsigned __int16 *)(a3 + 24);
            if ( (unsigned int)(v19 + 16) <= 0x200 && (*(_BYTE *)(v19 + a3 + 14) & 2) != 0 )
            {
              *a5 = 1;
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}
