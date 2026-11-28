/*
 * XREFs of ??$_Copy_unchecked@PEAU?$pair@U_GUID@@K@std@@PEAU12@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@00@Z @ 0x180226300
 * Callers:
 *     ??$_Assign_range@PEAU?$pair@U_GUID@@K@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXPEAU?$pair@U_GUID@@K@1@0Uforward_iterator_tag@1@@Z @ 0x180226204 (--$_Assign_range@PEAU-$pair@U_GUID@@K@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Copy_unchecked<std::pair<_GUID,unsigned long> *,std::pair<_GUID,unsigned long> *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 16);
    a3 += 20LL;
    a1 += 20LL;
  }
  return a3;
}
