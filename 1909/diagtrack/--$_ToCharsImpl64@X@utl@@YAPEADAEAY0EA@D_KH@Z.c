/*
 * XREFs of ??$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x1801F7EFC
 * Callers:
 *     ??$_ToCharsI64@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0_JH@Z @ 0x1801F7E2C (--$_ToCharsI64@Uto_chars_result@utl@@D@utl@@YA-AUto_chars_result@0@PEAD0_JH@Z.c)
 *     ??$_ToCharsU64@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0_KH@Z @ 0x1801F7FD4 (--$_ToCharsU64@Uto_chars_result@utl@@D@utl@@YA-AUto_chars_result@0@PEAD0_KH@Z.c)
 *     ??$_ToCharsU64@Uto_wchars_result@utl@@_W@utl@@YA?AUto_wchars_result@0@PEA_W0_KH@Z @ 0x1801F8090 (--$_ToCharsU64@Uto_wchars_result@utl@@_W@utl@@YA-AUto_wchars_result@0@PEA_W0_KH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall utl::_ToCharsImpl64<void>(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r10
  unsigned __int64 v3; // r9
  __int64 v4; // rdi
  unsigned __int64 v5; // r11
  unsigned int v6; // ebx

  v2 = a1 + 64;
  v3 = a2;
  if ( a2 >= 0x3B9ACA00 )
  {
    do
    {
      v4 = 9LL;
      v5 = (unsigned __int64)((v3 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
      v6 = v3 - 1000000000 * v5;
      v3 = v5;
      do
      {
        *(_BYTE *)--v2 = v6 % 0xA + 48;
        v6 /= 0xAu;
        --v4;
      }
      while ( v4 );
    }
    while ( v5 >= 0x3B9ACA00 );
  }
  do
  {
    *(_BYTE *)--v2 = (unsigned int)v3 % 0xA + 48;
    LODWORD(v3) = (unsigned int)v3 / 0xA;
  }
  while ( (_DWORD)v3 );
  return v2;
}
