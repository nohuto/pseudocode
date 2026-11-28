/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation_::_1_::dtor$9 @ 0x18002575B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~4u;
    std::wstring::~wstring((unsigned __int64 *)(a2 + 608));
  }
}
