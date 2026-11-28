/*
 * XREFs of _bond::merge_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_bond::blob______std::allocator_char____::_1_::dtor$0 @ 0x180104628
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x1801053C8 (--1-$shared_ptr@D@boost@@QEAA@XZ.c)
 */

__int64 __fastcall bond::merge_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_bond::blob______std::allocator_char____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return boost::shared_ptr<char>::~shared_ptr<char>(*(_QWORD *)(a2 + 96));
  }
  return result;
}
