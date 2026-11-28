/*
 * XREFs of ?GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z @ 0x18004517C
 * Callers:
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180044F58 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::Base64Encoding::GetChars(
        const unsigned __int8 *a1,
        unsigned int a2,
        unsigned __int8 *a3,
        __int64 a4,
        unsigned int *a5)
{
  __int64 v7; // rdx
  unsigned int v8; // r9d
  unsigned int v9; // r11d
  unsigned __int8 v10; // al
  __int64 v11; // rax
  __int64 v13; // rax

  if ( a2 > 0xBFFFFFFB )
    return 2147942487LL;
  v7 = a2 / 3;
  v8 = a2 % 3;
  v9 = 4 * v7 + 4;
  if ( !v8 )
    v9 = 4 * v7;
  if ( v9 > 0x3C )
    return 2147942487LL;
  if ( (_DWORD)v7 )
  {
    do
    {
      *a3 = Common::Base64Encoding::val2byte[(unsigned __int64)*a1 >> 2];
      a3[1] = Common::Base64Encoding::val2byte[((unsigned __int64)a1[1] >> 4) | (16LL * (*a1 & 3))];
      a3[2] = Common::Base64Encoding::val2byte[((unsigned __int64)a1[2] >> 6) | (4LL * (a1[1] & 0xF))];
      v10 = a1[2];
      a1 += 3;
      a3[3] = Common::Base64Encoding::val2byte[v10 & 0x3F];
      a3 += 4;
      --v7;
    }
    while ( v7 );
  }
  if ( v8 == 1 )
  {
    *a3 = Common::Base64Encoding::val2byte[(unsigned __int64)*a1 >> 2];
    v13 = *a1 & 3;
    *((_WORD *)a3 + 1) = 15677;
    a3[1] = Common::Base64Encoding::val2byte[16 * v13];
  }
  else if ( v8 == 2 )
  {
    *a3 = Common::Base64Encoding::val2byte[(unsigned __int64)*a1 >> 2];
    a3[1] = Common::Base64Encoding::val2byte[((unsigned __int64)a1[1] >> 4) | (16LL * (*a1 & 3))];
    v11 = a1[1] & 0xF;
    a3[3] = 61;
    a3[2] = Common::Base64Encoding::val2byte[4 * v11];
  }
  if ( a5 )
    *a5 = v9;
  return 0LL;
}
