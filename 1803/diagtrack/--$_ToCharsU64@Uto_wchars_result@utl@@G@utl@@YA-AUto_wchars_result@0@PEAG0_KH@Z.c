/*
 * XREFs of ??$_ToCharsU64@Uto_wchars_result@utl@@G@utl@@YA?AUto_wchars_result@0@PEAG0_KH@Z @ 0x180194FD8
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x180169B90 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x180194E40 (--$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z.c)
 */

_OWORD *__fastcall utl::_ToCharsU64<utl::to_wchars_result,unsigned short>(
        _OWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  _QWORD *v9; // rcx
  _OWORD *result; // rax
  __int128 v11; // [rsp+20h] [rbp-68h]
  _BYTE v12[64]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v13[2]; // [rsp+70h] [rbp-18h] BYREF

  v7 = utl::_ToCharsImpl64<void>((__int64)v12, a4);
  v8 = a2 + 2 * ((_QWORD)v13 - v7);
  if ( v8 <= a2 || v8 > a3 )
  {
    *(_QWORD *)&v11 = a3;
    DWORD2(v11) = 132;
  }
  else
  {
    v9 = 0LL;
    do
    {
      *(_WORD *)(a2 + 2LL * (_QWORD)v9) = *((char *)v9 + v7);
      v9 = (_QWORD *)((char *)v9 + 1);
    }
    while ( v9 != (_QWORD *)((char *)v13 - v7) );
    DWORD2(v11) = 0;
    *(_QWORD *)&v11 = a2 + 2 * ((_QWORD)v13 - v7);
  }
  result = a1;
  *a1 = v11;
  return result;
}
