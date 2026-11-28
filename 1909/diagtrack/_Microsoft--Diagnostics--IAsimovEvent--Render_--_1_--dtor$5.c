/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor$5 @ 0x180063B11
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 152) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 152) &= ~2u;
    return std::wstring::~wstring(a2 + 248);
  }
  return result;
}
