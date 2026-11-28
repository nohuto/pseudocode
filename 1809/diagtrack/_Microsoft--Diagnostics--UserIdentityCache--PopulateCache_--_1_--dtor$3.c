/*
 * XREFs of _Microsoft::Diagnostics::UserIdentityCache::PopulateCache_::_1_::dtor$3 @ 0x180228C01
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::PopulateCache_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 128) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 128) &= ~2u;
    return std::wstring::~wstring(a2 + 232);
  }
  return result;
}
