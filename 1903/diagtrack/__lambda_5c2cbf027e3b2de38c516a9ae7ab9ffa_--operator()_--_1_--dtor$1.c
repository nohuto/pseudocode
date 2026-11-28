/*
 * XREFs of __lambda_5c2cbf027e3b2de38c516a9ae7ab9ffa_::operator()_::_1_::dtor$1 @ 0x180019AAF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall _lambda_5c2cbf027e3b2de38c516a9ae7ab9ffa_::operator()_::_1_::dtor_1(__int64 a1, __int64 a2)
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
