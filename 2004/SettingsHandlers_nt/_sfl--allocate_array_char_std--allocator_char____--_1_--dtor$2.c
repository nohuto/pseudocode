/*
 * XREFs of _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$2 @ 0x18024B344
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x18004DE6C (--1-$shared_ptr@D@boost@@QEAA@XZ.c)
 */

__int64 __fastcall sfl::allocate_array_char_std::allocator_char____::_1_::dtor_2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return boost::shared_ptr<char>::~shared_ptr<char>(*(_QWORD *)(a2 + 160));
  }
  return result;
}
