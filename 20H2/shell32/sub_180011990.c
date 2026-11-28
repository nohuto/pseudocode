/*
 * XREFs of sub_180011990 @ 0x180011990
 * Callers:
 *     sub_180011AAC @ 0x180011AAC (sub_180011AAC.c)
 * Callees:
 *     sub_180003C20 @ 0x180003C20 (sub_180003C20.c)
 *     sub_180011A24 @ 0x180011A24 (sub_180011A24.c)
 *     sub_180011AAC @ 0x180011AAC (sub_180011AAC.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_180011990(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  int v5; // ebx
  int v7; // eax
  unsigned int v8; // ecx
  int v9; // ebx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v15; // [rsp+30h] [rbp-38h] BYREF

  v4 = a1 - 8;
  v5 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v15 = a4;
    v7 = sub_180011A24(a1 - 8, a2, a3, &v15);
  }
  else
  {
    v7 = sub_180003C20(a1, a2, a3, a4);
  }
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = v5 - 35061768;
    if ( v9 )
    {
      if ( v9 != 17 )
        return v8;
      sub_180011AAC(v4);
      v12 = *(_QWORD *)(a1 + 208);
      if ( v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        return (unsigned int)sub_180062A10(v11, v10, v12, v13);
      }
    }
    else
    {
      sub_180011AAC(v4);
      v12 = *(_QWORD *)(a1 + 200);
      if ( v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        return (unsigned int)sub_180062A10(v11, v10, v12, v13);
      }
    }
    return (unsigned int)-2147023728;
  }
  return v8;
}
