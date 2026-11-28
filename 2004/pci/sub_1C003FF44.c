/*
 * XREFs of sub_1C003FF44 @ 0x1C003FF44
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C00048F0 @ 0x1C00048F0 (sub_1C00048F0.c)
 *     sub_1C0040028 @ 0x1C0040028 (sub_1C0040028.c)
 */

bool __fastcall sub_1C003FF44(__int64 a1)
{
  char v2; // bl
  unsigned __int16 *v3; // r10
  __int64 v4; // rdx
  unsigned int v5; // esi
  unsigned int v6; // r9d
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ecx
  __int64 v10; // rax
  char v11; // al

  v2 = 1;
  if ( (*(_DWORD *)(a1 + 1400) & 0x4000000) == 0 )
  {
    v3 = (unsigned __int16 *)qword_1C00345E8;
    if ( qword_1C00345E8
      && (v4 = *(unsigned __int8 *)(qword_1C00345E8 + 3), v5 = 0, (*(_WORD *)(qword_1C00345E8 + 2) & 0xF8) != 0) )
    {
      while ( 1 )
      {
        v6 = *(unsigned __int16 *)(*((_QWORD *)v3 + 1) + 2LL * v5);
        v7 = (unsigned __int8)v6;
        v8 = v6 >> 8;
        if ( (_DWORD)v4 == (unsigned __int8)*(_DWORD *)(a1 + 28) )
        {
          v9 = *(_DWORD *)(a1 + 32);
          if ( (_DWORD)v7 == (v9 & 0x1F) && (_DWORD)v8 == (unsigned __int8)v9 >> 5 )
            break;
        }
        v10 = sub_1C0040028(*v3, v4, v7, v8);
        if ( v10 )
        {
          ++v5;
          v3 = (unsigned __int16 *)qword_1C00345E8;
          v4 = (unsigned __int8)*(_DWORD *)(v10 + 292);
          if ( v5 < ((*(unsigned __int16 *)(qword_1C00345E8 + 2) >> 3) & 0x1Fu) )
            continue;
        }
        goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      v11 = *(_BYTE *)(a1 + 41);
      if ( v11 )
      {
        if ( v11 == 3 )
        {
          if ( !*(_BYTE *)(a1 + 42) )
            return v2;
        }
        else if ( v11 == 6 )
        {
          return sub_1C00048F0(a1);
        }
      }
      else if ( *(_BYTE *)(a1 + 42) == 1 )
      {
        return v2;
      }
      return 0;
    }
  }
  return v2;
}
