/*
 * XREFs of ??$_ToCharsU64@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0_KH@Z @ 0x1801F01CC
 * Callers:
 *     ?RenderUInt@JsonRenderer@@AEAAXAEB_K@Z @ 0x1801F0FF4 (-RenderUInt@JsonRenderer@@AEAAXAEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x1801F00B4 (--$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z.c)
 *     ??$_ToCharsResult@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0PEBD_J@Z @ 0x1801F0180 (--$_ToCharsResult@Uto_chars_result@utl@@D@utl@@YA-AUto_chars_result@0@PEAD0PEBD_J@Z.c)
 */

_OWORD *__fastcall utl::_ToCharsU64<utl::to_chars_result,char>(
        _OWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 v7; // rax
  __int128 v8; // xmm0
  _OWORD *result; // rax
  _BYTE v10[16]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[64]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v12; // [rsp+80h] [rbp-18h] BYREF

  v7 = utl::_ToCharsImpl64<void>((__int64)v11, a4);
  v8 = *(_OWORD *)utl::_ToCharsResult<utl::to_chars_result,char>((__int64)v10, a2, a3, v7, (_BYTE *)&v12 - v7);
  result = a1;
  *a1 = v8;
  return result;
}
