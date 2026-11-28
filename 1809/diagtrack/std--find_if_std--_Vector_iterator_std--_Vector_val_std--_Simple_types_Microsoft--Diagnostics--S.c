/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_f8e6e00118b550a93fd66284819874c1___ @ 0x180072C14
 * Callers:
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x180073388 (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_f8e6e00118b550a93fd66284819874c1___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 ***a4)
{
  __int64 v5; // r11
  __int64 v6; // rbx
  char v8; // bp
  _QWORD *v9; // rcx
  _QWORD *result; // rax

  v5 = a3;
  v6 = a2;
  if ( a2 != a3 )
  {
    v8 = *(_BYTE *)a4;
    do
    {
      if ( *(_BYTE *)v6 == v8 )
      {
        v9 = (_QWORD *)(v6 + 8);
        if ( *(_QWORD *)(v6 + 32) >= 8uLL )
          v9 = (_QWORD *)*v9;
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(
               (__int64)v9,
               *(_QWORD *)(v6 + 24),
               *a4[1],
               _mm_srli_si128(*(__m128i *)a4[1], 8).m128i_i64[0]) )
        {
          break;
        }
      }
      v6 += 56LL;
    }
    while ( v6 != v5 );
  }
  result = a1;
  *a1 = v6;
  return result;
}
