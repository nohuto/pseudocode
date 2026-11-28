/*
 * XREFs of ??$_ToCharsI64@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0_JH@Z @ 0x180194DA0
 * Callers:
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x1801958DC (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x180194E40 (--$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z.c)
 *     ??$_ToCharsResult@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0PEBD_J@Z @ 0x180194F04 (--$_ToCharsResult@Uto_chars_result@utl@@D@utl@@YA-AUto_chars_result@0@PEAD0PEBD_J@Z.c)
 */

_OWORD *__fastcall utl::_ToCharsI64<utl::to_chars_result,char>(_OWORD *a1, _BYTE *a2, unsigned __int64 a3, __int64 a4)
{
  int v4; // edi
  int v5; // ebx
  __int64 v7; // rax
  __int128 v8; // xmm0
  _OWORD *result; // rax
  char v10; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[64]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v12; // [rsp+80h] [rbp-18h] BYREF

  v4 = a3;
  v5 = (int)a2;
  if ( a4 < 0 && (unsigned __int64)a2 < a3 )
  {
    v5 = (_DWORD)a2 + 1;
    *a2 = 45;
    a4 = -a4;
  }
  v7 = utl::_ToCharsImpl64<void>(v11, a4);
  v8 = *(_OWORD *)utl::_ToCharsResult<utl::to_chars_result,char>((unsigned int)&v10, v5, v4, v7, (__int64)&v12 - v7);
  result = a1;
  *a1 = v8;
  return result;
}
