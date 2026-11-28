/*
 * XREFs of ?GetEntriesByIndex@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@H@Z @ 0x18025ACE0
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ @ 0x180150898 (-clear@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ.c)
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_ca1c9542eb0c9328a5e2915e6dcb0128___ @ 0x180259444 (std--_Transform_CHX_MTF_DS--UDPLexTerm_____ptr64_____ptr64_std--back_insert_iterator_std--vector.c)
 *     ?reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x18025C60C (-reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z.c)
 */

__int64 __fastcall CHX_MTF_DS::UDPEngine::GetEntriesByIndex(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // r8
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = a3;
  std::vector<CHX_MTF_DS::UDPEntry>::clear((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **)a2);
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 != *(_QWORD *)(a1 + 16) )
  {
    v7 = 2 * v4;
    std::vector<CHX_MTF_DS::UDPEntry>::reserve(
      a2,
      (__int64)(*(_QWORD *)(*(_QWORD *)(v6 + 8 * v7) + 8LL) - **(_QWORD **)(v6 + 8 * v7)) >> 3);
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7);
    v9 = *(_QWORD **)(v8 + 8);
    if ( *(_QWORD **)v8 != v9 )
      std::_Transform_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_ca1c9542eb0c9328a5e2915e6dcb0128___(
        &v11,
        *(_QWORD **)v8,
        v9,
        a2,
        a1);
  }
  return (*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) / 120LL;
}
