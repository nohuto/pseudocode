/*
 * XREFs of ??$_ToCharsI64@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0_JH@Z @ 0x1801F8078
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F9D04 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x1801F8148 (--$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z.c)
 */

_OWORD *__fastcall utl::_ToCharsI64<utl::to_chars_result,char>(_OWORD *a1, _BYTE *a2, unsigned __int64 a3, __int64 a4)
{
  _BYTE *v5; // rbx
  __int64 v7; // rax
  _BYTE *v8; // rcx
  _OWORD *result; // rax
  __int128 v10; // [rsp+20h] [rbp-68h]
  _BYTE v11[64]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v12[2]; // [rsp+70h] [rbp-18h] BYREF

  v5 = a2;
  if ( a4 < 0 && (unsigned __int64)a2 < a3 )
  {
    v5 = a2 + 1;
    *a2 = 45;
    a4 = -a4;
  }
  v7 = utl::_ToCharsImpl64<void>(v11, a4);
  if ( (char *)v12 + (_QWORD)v5 - v7 <= v5 || (_QWORD *)((char *)v12 + (_QWORD)v5 - v7) > (_QWORD *)a3 )
  {
    *(_QWORD *)&v10 = a3;
    DWORD2(v10) = 132;
  }
  else
  {
    v8 = v5;
    do
    {
      *v8 = v8[v7 - (_QWORD)v5];
      ++v8;
    }
    while ( (_QWORD *)(v8 - v5) != (_QWORD *)((char *)v12 - v7) );
    *(_QWORD *)&v10 = (char *)v12 + (_QWORD)v5 - v7;
    DWORD2(v10) = 0;
  }
  result = a1;
  *a1 = v10;
  return result;
}
