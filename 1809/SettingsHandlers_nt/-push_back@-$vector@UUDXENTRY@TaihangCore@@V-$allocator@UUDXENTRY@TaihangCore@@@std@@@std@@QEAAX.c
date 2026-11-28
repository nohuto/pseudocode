/*
 * XREFs of ?push_back@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@QEAAXAEBUUDXENTRY@TaihangCore@@@Z @ 0x180256290
 * Callers:
 *     ?GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@@Z @ 0x180254E74 (-GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV-$vector@UUDXENTRY@TaihangCore@@V-$allo.c)
 * Callees:
 *     ?_Reserve@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEAAX_K@Z @ 0x1802561C0 (-_Reserve@-$vector@UUDXENTRY@TaihangCore@@V-$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEAAX_.c)
 */

__int64 __fastcall std::vector<TaihangCore::UDXENTRY>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 result; // rax

  v4 = a1[1];
  if ( a2 < v4 && *a1 <= a2 )
  {
    v6 = *a1;
    v7 = (__int64)(a2 - *a1) / 60;
    if ( v4 == a1[2] )
    {
      std::vector<TaihangCore::UDXENTRY>::_Reserve(a1);
      v6 = *a1;
      v4 = a1[1];
    }
    *(_OWORD *)v4 = *(_OWORD *)(60 * v7 + v6);
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(60 * v7 + v6 + 16);
    *(_OWORD *)(v4 + 32) = *(_OWORD *)(60 * v7 + v6 + 32);
    *(_QWORD *)(v4 + 48) = *(_QWORD *)(60 * v7 + v6 + 48);
    result = *(unsigned int *)(60 * v7 + v6 + 56);
  }
  else
  {
    if ( v4 == a1[2] )
    {
      std::vector<TaihangCore::UDXENTRY>::_Reserve(a1);
      v4 = a1[1];
    }
    *(_OWORD *)v4 = *(_OWORD *)a2;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v4 + 32) = *(_OWORD *)(a2 + 32);
    *(_QWORD *)(v4 + 48) = *(_QWORD *)(a2 + 48);
    result = *(unsigned int *)(a2 + 56);
  }
  *(_DWORD *)(v4 + 56) = result;
  a1[1] += 60LL;
  return result;
}
