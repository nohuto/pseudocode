/*
 * XREFs of ??$_Copy_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@00@Z @ 0x18009EF5C
 * Callers:
 *     ??$_Assign_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@0Uforward_iterator_tag@1@@Z @ 0x18009EE58 (--$_Assign_range@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@s.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Copy_unchecked<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long> *>(
        char *Src,
        char *a2,
        __int64 a3)
{
  char *i; // rdi
  int v6; // eax

  for ( i = Src; i != a2; a3 += 40LL )
  {
    std::wstring::operator=((char *)a3, i);
    v6 = *((_DWORD *)i + 8);
    i += 40;
    *(_DWORD *)(a3 + 32) = v6;
  }
  return a3;
}
