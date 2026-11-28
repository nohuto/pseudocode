/*
 * XREFs of std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_1a1ad322161ec0dee4d9d92262f83b8a___ @ 0x18008DFF4
 * Callers:
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1801FB31C (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     _lambda_1a1ad322161ec0dee4d9d92262f83b8a_::operator() @ 0x18008E054 (_lambda_1a1ad322161ec0dee4d9d92262f83b8a_--operator().c)
 */

_OWORD *__fastcall std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_1a1ad322161ec0dee4d9d92262f83b8a___(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  __int64 i; // rdi
  _OWORD *result; // rax

  for ( i = a2; i != a3; i += 32LL )
    lambda_1a1ad322161ec0dee4d9d92262f83b8a_::operator()(a4, i);
  result = a1;
  *a1 = *a4;
  return result;
}
