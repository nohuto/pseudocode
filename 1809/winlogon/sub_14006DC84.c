/*
 * XREFs of sub_14006DC84 @ 0x14006DC84
 * Callers:
 *     sub_1400289D8 @ 0x1400289D8 (sub_1400289D8.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14006DC84(__int64 a1, __int16 *a2)
{
  unsigned int v4; // edi
  int v5; // edx
  __int16 *i; // rax
  __int16 v7; // cx
  unsigned int v8; // esi
  _WORD *v9; // rax
  __int16 v10; // cx

  v4 = 8;
  v5 = 0;
  for ( i = a2; ; ++i )
  {
    v7 = *i;
    if ( !*i )
      break;
    while ( v7 )
    {
      if ( v7 == 44 )
        ++v5;
      v7 = *++i;
    }
  }
  v8 = v5 + i - a2 + 1;
  v9 = HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 2LL * v8);
  *(_QWORD *)(a1 + 256) = v9;
  if ( v9 )
  {
    while ( 1 )
    {
      v10 = *a2;
      if ( !*a2 )
        break;
      while ( v10 )
      {
        *v9 = v10;
        if ( *a2 == 44 )
          *++v9 = 44;
        ++a2;
        ++v9;
        v10 = *a2;
      }
      *v9 = 44;
      ++a2;
      ++v9;
    }
    *v9 = 0;
    return 0;
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x44u, (__int64)&unk_14008B1C8, v8);
  }
  return v4;
}
