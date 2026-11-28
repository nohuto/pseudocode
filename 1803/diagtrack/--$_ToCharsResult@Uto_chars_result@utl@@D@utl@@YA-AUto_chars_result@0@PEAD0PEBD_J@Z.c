/*
 * XREFs of ??$_ToCharsResult@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0PEBD_J@Z @ 0x180194F04
 * Callers:
 *     ??$_ToCharsI64@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0_JH@Z @ 0x180194DA0 (--$_ToCharsI64@Uto_chars_result@utl@@D@utl@@YA-AUto_chars_result@0@PEAD0_JH@Z.c)
 *     ??$_ToCharsU64@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0_KH@Z @ 0x180194F4C (--$_ToCharsU64@Uto_chars_result@utl@@D@utl@@YA-AUto_chars_result@0@PEAD0_KH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall utl::_ToCharsResult<utl::to_chars_result,char>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  _BYTE *v5; // r10
  _BYTE *v6; // r8
  __int64 v7; // r9

  v5 = &a5[a2];
  if ( (unsigned __int64)&a5[a2] <= a2 || (unsigned __int64)v5 > a3 )
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
  }
  else
  {
    v6 = (_BYTE *)a2;
    v7 = a4 - a2;
    do
    {
      *v6 = v6[v7];
      ++v6;
    }
    while ( &v6[-a2] != a5 );
    *(_DWORD *)(a1 + 8) = 0;
    *(_QWORD *)a1 = v5;
  }
  return a1;
}
