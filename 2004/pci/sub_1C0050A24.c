/*
 * XREFs of sub_1C0050A24 @ 0x1C0050A24
 * Callers:
 *     sub_1C0050360 @ 0x1C0050360 (sub_1C0050360.c)
 * Callees:
 *     sub_1C00015E0 @ 0x1C00015E0 (sub_1C00015E0.c)
 */

void __fastcall sub_1C0050A24(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  BOOL v4; // r8d
  __int64 v5; // r10
  unsigned int i; // ebx
  __int64 v7; // rax
  unsigned int v8; // edx
  unsigned int j; // r11d
  __int64 v10; // rcx
  __int16 v11; // ax
  unsigned int v12; // eax
  unsigned int v13; // r9d

  if ( (*(_DWORD *)(a1 + 920) & 0x4000) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 928);
    v4 = 0;
    if ( v3 )
    {
      if ( *(_DWORD *)v3 == 4
        || *(_DWORD *)v3 == 6
        && (*(_BYTE *)(v3 + 1736)
         || dword_1C0034778
         && *(_WORD *)(v3 + 82)
         && *(_WORD *)(v3 + 84)
         && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(v3 + 8) + 136LL) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0)) )
      {
        v4 = 1;
      }
    }
    else
    {
      v4 = *(_BYTE *)(a1 + 12) == 2;
    }
    v5 = a2 + 32;
    for ( i = 0; i < *(_DWORD *)(a2 + 28); ++i )
    {
      v7 = *(unsigned int *)(v5 + 4);
      v8 = v4;
      for ( j = 0; j < (unsigned int)v7; ++j )
      {
        v10 = 32LL * j + v5 + 8;
        if ( *(_BYTE *)(v10 + 1) == 2 && (!v4 || (*(_BYTE *)v10 & 8) == 0) )
        {
          if ( v8 )
          {
            v11 = *(_WORD *)(v10 + 4);
            if ( !byte_1C003477C )
            {
              v11 |= 4u;
              *(_WORD *)(v10 + 16) = 2;
              *(_WORD *)(v10 + 4) = v11;
            }
            if ( (v11 & 2) != 0 )
            {
              v12 = *(_DWORD *)(v10 + 12) - *(_DWORD *)(v10 + 8) + 1;
              if ( v12 > v8 )
              {
                v13 = *(_DWORD *)(v10 + 12) - v8;
                v8 = 0;
                *(_DWORD *)(v10 + 8) = v13 + 1;
              }
              else
              {
                v8 -= v12;
              }
            }
            else
            {
              --v8;
            }
          }
          else
          {
            sub_1C00015E0((_WORD *)v10);
          }
        }
        v7 = *(unsigned int *)(v5 + 4);
      }
      v5 += 32 * v7 + 8;
    }
  }
}
