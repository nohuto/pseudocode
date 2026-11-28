/*
 * XREFs of gen_codes @ 0x1801ED724
 * Callers:
 *     build_tree @ 0x1801ED1A4 (build_tree.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 */

__int64 __fastcall gen_codes(__int64 a1, int a2, __int64 a3)
{
  __int16 v4; // r10
  __int64 v5; // r8
  __int64 i; // r9
  __int64 result; // rax
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // r9d
  unsigned int v12; // ecx
  __int16 v13; // [rsp+0h] [rbp-38h]
  char v14; // [rsp+2h] [rbp-36h] BYREF

  v4 = 0;
  v5 = a3 - (_QWORD)&v14;
  for ( i = 1LL; i <= 15; ++i )
  {
    result = v5 + 2 * i;
    v4 = 2 * (*(__int16 *)((char *)&v13 + result) + v4);
    *(&v13 + i) = v4;
  }
  v8 = a2;
  if ( a2 >= 0 )
  {
    v9 = 0LL;
    do
    {
      v10 = *(unsigned __int16 *)(a1 + 4 * v9 + 2);
      result = (unsigned int)(v10 - 1);
      if ( (unsigned int)result <= 0xE )
      {
        v11 = (unsigned __int16)*(&v13 + v10);
        v12 = 0;
        *(&v13 + v10) = v11 + 1;
        do
        {
          LODWORD(v10) = v10 - 1;
          result = v11 & 1;
          v11 >>= 1;
          v12 = 2 * (result | v12);
        }
        while ( (int)v10 > 0 );
        *(_WORD *)(a1 + 4 * v9) = v12 >> 1;
      }
      ++v9;
    }
    while ( v9 <= v8 );
  }
  return result;
}
