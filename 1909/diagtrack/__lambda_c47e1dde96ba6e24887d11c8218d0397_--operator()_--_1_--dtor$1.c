/*
 * XREFs of __lambda_c47e1dde96ba6e24887d11c8218d0397_::operator()_::_1_::dtor$1 @ 0x180022303
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall _lambda_c47e1dde96ba6e24887d11c8218d0397_::operator()_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 36) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    return std::wstring::~wstring(*(_QWORD *)(a2 + 48));
  }
  return result;
}
