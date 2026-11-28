/*
 * XREFs of ??4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180225BF0
 * Callers:
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F5DF4 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??$_Assign_range@PEAU?$pair@U_GUID@@K@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXPEAU?$pair@U_GUID@@K@1@0Uforward_iterator_tag@1@@Z @ 0x1802249C4 (--$_Assign_range@PEAU-$pair@U_GUID@@K@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EtlLogStats::operator=(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  __int64 *v5; // rdx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  v4 = (_DWORD *)(a2 + 8);
  if ( a1 + 8 != a2 + 8 )
  {
    v5 = (__int64 *)(a2 + 24);
    *(_DWORD *)(a1 + 8) = *v4;
    *(_DWORD *)(a1 + 12) = v4[1];
    if ( (__int64 *)(a1 + 24) != v5 )
      std::vector<std::pair<_GUID,unsigned long>>::_Assign_range<std::pair<_GUID,unsigned long> *>(
        (__int64 *)(a1 + 24),
        *v5,
        v5[1]);
  }
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  return a1;
}
