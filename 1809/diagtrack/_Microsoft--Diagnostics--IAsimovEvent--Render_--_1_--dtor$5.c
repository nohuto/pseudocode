/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor$5 @ 0x180068952
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 144) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 144) &= ~2u;
    return std::wstring::~wstring(a2 + 264);
  }
  return result;
}
