/*
 * XREFs of ??$emplace_back@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregatorEvent@Diagnostics@Microsoft@@AEAU234@@Z @ 0x1800F36D0
 * Callers:
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent@23@AEAK1@Z @ 0x1800F5964 (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent.c)
 * Callees:
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     ??$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU234@AEAU234@@Z @ 0x1800F3088 (--$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@-$vector@UAggregatorEvent@Dia.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F9FE4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AggregatorEvent>::emplace_back<Microsoft::Diagnostics::AggregatorEvent &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v5; // ecx
  char v6; // r8
  SIZE_T v7; // rbx
  void *v8; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v2 )
    return std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Emplace_reallocate<Microsoft::Diagnostics::AggregatorEvent &>(
             (_QWORD *)a1,
             *(char **)(a1 + 8),
             a2);
  *(_QWORD *)v2 = 0LL;
  v5 = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(v2 + 8) = v5;
  *(_DWORD *)(v2 + 12) = *(_DWORD *)(a2 + 8);
  v6 = *(_BYTE *)(a2 + 16);
  *(_BYTE *)(v2 + 16) = v6;
  if ( v5 )
  {
    v7 = 4LL * v5;
    v8 = JsonInternal::PodVectorBase::Reallocate(0LL, v7, v6);
    *(_QWORD *)v2 = v8;
    memcpy_0(v8, *(const void **)a2, v7);
  }
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 24;
  return result;
}
