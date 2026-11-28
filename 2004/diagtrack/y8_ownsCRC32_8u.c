/*
 * XREFs of y8_ownsCRC32_8u @ 0x180243D18
 * Callers:
 *     y8_ippsCRC32_8u @ 0x180241520 (y8_ippsCRC32_8u.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall y8_ownsCRC32_8u(_BYTE *a1, int a2, unsigned int *a3)
{
  unsigned __int64 result; // rax
  unsigned int v5; // r10d
  int v6; // r11d
  _BYTE *v7; // rbx
  int v8; // r9d
  unsigned __int8 v9; // cl
  int v10; // edi
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r9
  unsigned __int8 v14; // cl
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v5 = ~*a3;
  v6 = a2;
  v7 = a1;
  if ( a2 >= 15 )
  {
    if ( ((unsigned __int8)a1 & 7) != 0 )
    {
      v8 = -((unsigned __int8)a1 & 7) & 7;
      v6 = a2 - v8;
      do
      {
        v9 = v5 ^ *v7++;
        v5 = (v5 >> 8) ^ crc_table_il8_o32[v9];
        --v8;
      }
      while ( v8 );
    }
    v10 = v6 >> 3;
    v6 &= 7u;
    do
    {
      v11 = *(_QWORD *)v7;
      v12 = *(unsigned int *)v7;
      v7 += 8;
      v13 = v5 ^ v12;
      v11 >>= 32;
      result = (unsigned __int8)v13;
      v5 = crc_table_il8_o88[(unsigned __int8)v13] ^ crc_table_il8_o56[(unsigned __int8)v11] ^ crc_table_il8_o64[v13 >> 24] ^ crc_table_il8_o32[v11 >> 24] ^ crc_table_il8_o80[BYTE1(v13)] ^ crc_table_il8_o72[BYTE2(v13)] ^ crc_table_il8_o48[BYTE1(v11)] ^ crc_table_il8_o40[BYTE2(v11)];
      --v10;
    }
    while ( v10 );
  }
  for ( ; v6; --v6 )
  {
    v14 = v5 ^ *v7++;
    result = v5 >> 8;
    v5 = result ^ crc_table_il8_o32[v14];
  }
  *a3 = ~v5;
  return result;
}
