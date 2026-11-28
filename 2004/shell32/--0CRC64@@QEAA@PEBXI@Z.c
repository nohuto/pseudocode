/*
 * XREFs of ??0CRC64@@QEAA@PEBXI@Z @ 0x18051C01C
 * Callers:
 *     ?GetHomeGroupUserTileCRC@@YAJPEBGPEAPEAG@Z @ 0x18051C35C (-GetHomeGroupUserTileCRC@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

CRC64 *__fastcall CRC64::CRC64(CRC64 *this, unsigned __int8 *a2, unsigned int a3)
{
  unsigned __int64 v3; // r9
  __int64 v5; // r11
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  CRC64 *result; // rax

  v3 = -1LL;
  if ( a3 > 4 )
  {
    v5 = ((a3 - 5) >> 2) + 1;
    do
    {
      v6 = 4LL;
      do
      {
        v7 = *a2++;
        v3 = (v3 >> 8) ^ CRC64_LOOKUP_TABLE[(unsigned __int8)v3 ^ v7];
        --v6;
      }
      while ( v6 );
      a3 -= 4;
      --v5;
    }
    while ( v5 );
  }
  for ( ; a3; --a3 )
  {
    v8 = *a2++;
    v3 = (v3 >> 8) ^ CRC64_LOOKUP_TABLE[(unsigned __int8)v3 ^ v8];
  }
  result = this;
  *(_QWORD *)this = v3;
  return result;
}
