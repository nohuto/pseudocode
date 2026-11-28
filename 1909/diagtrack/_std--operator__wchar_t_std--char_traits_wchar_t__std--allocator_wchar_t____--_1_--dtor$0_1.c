/*
 * XREFs of _std::operator__wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____::_1_::dtor$0_1 @ 0x180057B5F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::operator__wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____::_1_::dtor_0_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::wstring::~wstring(*(_QWORD *)(a2 + 80));
  }
  return result;
}
