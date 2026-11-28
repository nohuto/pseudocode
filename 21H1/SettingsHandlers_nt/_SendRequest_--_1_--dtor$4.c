/*
 * XREFs of _SendRequest_::_1_::dtor$4 @ 0x180255F8A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@QEAA@XZ @ 0x180015450 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall SendRequest_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~4u;
    std::pair<std::wstring,unsigned long>::~pair<std::wstring,unsigned long>((void **)(a2 + 136));
  }
}
