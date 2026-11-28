/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_be4bf7c15cad4eeeaf70ca246af0413d___ @ 0x180079260
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180229664 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_be4bf7c15cad4eeeaf70ca246af0413d___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4)
{
  __int64 i; // rsi
  const WCHAR *v8; // r8
  _QWORD *result; // rax

  for ( i = a2; i != a3; i += 32LL )
  {
    if ( *(_QWORD *)(i + 24) < 8uLL )
      v8 = (const WCHAR *)i;
    else
      v8 = *(const WCHAR **)i;
    if ( CompareStringOrdinal(a4, -1, v8, -1, 1) == 2 )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
