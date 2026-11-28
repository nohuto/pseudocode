/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_14975ce0982a5fe8594b61c39e3faca6___ @ 0x18006D54C
 * Callers:
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N@Z @ 0x18006DB8C (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ??$forward_as_tuple@AEBK@std@@YA?AV?$tuple@AEBK@0@AEBK@Z @ 0x180040EE4 (--$forward_as_tuple@AEBK@std@@YA-AV-$tuple@AEBK@0@AEBK@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_14975ce0982a5fe8594b61c39e3faca6___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v7; // r11
  __int64 v8; // r8
  char v9; // bp
  __int64 v10; // r9
  unsigned __int16 *v11; // r8
  _QWORD *v12; // rcx
  _QWORD *result; // rax
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v7 = (char *)*std::forward_as_tuple<unsigned long const &>(&v14, a4);
  if ( a2 != v8 )
  {
    v9 = *v7;
    do
    {
      if ( *(_BYTE *)a2 == v9 )
      {
        v10 = *((_QWORD *)v7 + 1);
        v11 = (unsigned __int16 *)v10;
        if ( *(_QWORD *)(v10 + 24) >= 8uLL )
          v11 = *(unsigned __int16 **)v10;
        v12 = (_QWORD *)(a2 + 8);
        if ( *(_QWORD *)(a2 + 32) >= 8uLL )
          v12 = (_QWORD *)*v12;
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(
               (__int64)v12,
               *(_QWORD *)(a2 + 24),
               v11,
               *(_QWORD *)(v10 + 16)) )
        {
          break;
        }
      }
      a2 += 56LL;
    }
    while ( a2 != a3 );
  }
  result = a1;
  *a1 = a2;
  return result;
}
