/*
 * XREFs of std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_3d89dbf3889e1089a1b52275f79ba2f2___ @ 0x18008E5CC
 * Callers:
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801FB67C (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_3d89dbf3889e1089a1b52275f79ba2f2___(
        LPCWCH lpString2,
        const WCHAR *a2,
        const WCHAR *a3)
{
  LPCWCH v5; // rsi
  char v6; // bp
  const WCHAR *v7; // r8

  v5 = lpString2;
  if ( lpString2 == a2 )
    return 0;
  v6 = 1;
  while ( 1 )
  {
    v7 = *((_QWORD *)v5 + 3) < 8uLL ? v5 : *(const WCHAR **)v5;
    if ( CompareStringOrdinal(a3, -1, v7, -1, 1) == 2 )
      break;
    v5 += 16;
    if ( v5 == a2 )
      return 0;
  }
  return v6;
}
