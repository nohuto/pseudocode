/*
 * XREFs of _std::collate_unsigned_short_::do_transform_::_1_::dtor$0 @ 0x18024CC27
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@QEAA@XZ @ 0x180015460 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall std::collate_unsigned_short_::do_transform_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::pair<std::wstring,unsigned long>::~pair<std::wstring,unsigned long>(*(void ***)(a2 + 104));
  }
}
