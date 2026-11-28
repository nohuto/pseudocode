/*
 * XREFs of sub_1805652E0 @ 0x1805652E0
 * Callers:
 *     sub_1805655E8 @ 0x1805655E8 (sub_1805655E8.c)
 *     sub_180565A00 @ 0x180565A00 (sub_180565A00.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1805652E0(__int64 a1)
{
  unsigned __int16 v1; // r9
  unsigned int *v3; // r11
  unsigned int v4; // r8d
  unsigned int v5; // eax
  int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8

  v1 = 0;
  if ( a1 )
  {
    v3 = *(unsigned int **)(a1 + 16);
    *(_QWORD *)(a1 + 32) = v3;
    v4 = v3[1];
    *(_DWORD *)a1 = v4;
    v5 = (int)v3[2] / 2;
    *(_DWORD *)(a1 + 4) = v5;
    if ( v4 )
    {
      if ( v5 )
      {
        v6 = *((unsigned __int16 *)v3 + 6);
        v7 = *((unsigned __int16 *)v3 + 7);
        v8 = v7 * v6 * v3[1];
        *(_DWORD *)(a1 + 8) = v6 * v7;
        if ( v3[8] )
        {
          v1 = *((_WORD *)v3 + 16);
        }
        else
        {
          switch ( *((_WORD *)v3 + 7) )
          {
            case 1:
              v1 = 2;
              break;
            case 4:
              v1 = 16;
              break;
            case 8:
              v1 = 256;
              break;
          }
        }
        v9 = v1;
        LOBYTE(v1) = 1;
        v10 = (__int64)&v3[v9] + *v3;
        *(_QWORD *)(a1 + 48) = v10;
        *(_QWORD *)(a1 + 56) = v10 + v5 * (((unsigned __int64)(v8 + 31) >> 3) & 0x1FFFFFFFFFFFFFFCLL);
      }
    }
  }
  return v1;
}
