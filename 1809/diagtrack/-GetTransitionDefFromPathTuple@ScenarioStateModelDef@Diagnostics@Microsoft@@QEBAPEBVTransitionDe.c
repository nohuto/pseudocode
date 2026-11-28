/*
 * XREFs of ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18014B948
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x180122958 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x18014BA10 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 */

const struct Microsoft::Diagnostics::TransitionDef *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ScenarioPathTuple *a2,
        __int64 a3)
{
  char *v4; // r11
  unsigned __int16 *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbp
  char *i; // rbx
  std::_Ref_count_base *v10; // rcx
  char *v12; // [rsp+20h] [rbp-28h] BYREF
  char *v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]

  LOBYTE(a3) = *(_BYTE *)a2;
  Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(this, &v12, a3);
  v4 = v12;
  if ( v12 == v13 )
    goto LABEL_10;
  do
  {
    v5 = (unsigned __int16 *)((char *)a2 + 8);
    if ( *((_QWORD *)a2 + 4) >= 8uLL )
      v5 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    v6 = *(_QWORD *)v4;
    v7 = *(_QWORD *)v4 + 16LL;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 40LL) >= 8uLL )
      v7 = *(_QWORD *)(v6 + 16);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v7, *(_QWORD *)(v6 + 32), v5, *((_QWORD *)a2 + 3)) )
      break;
    v4 += 16;
  }
  while ( v4 != v13 );
  if ( v4 == v13 )
LABEL_10:
    v8 = 0LL;
  else
    v8 = *(_QWORD *)v4;
  if ( v12 )
  {
    for ( i = v12; i != v13; i += 16 )
    {
      v10 = (std::_Ref_count_base *)*((_QWORD *)i + 1);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
    }
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)((v14 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  return (const struct Microsoft::Diagnostics::TransitionDef *)v8;
}
