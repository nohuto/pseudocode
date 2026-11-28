/*
 * XREFs of _Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601_::_1_::dtor$0 @ 0x180069886
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 120) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 120) &= ~1u;
    return std::wstring::~wstring(*(_QWORD *)(a2 + 152));
  }
  return result;
}
