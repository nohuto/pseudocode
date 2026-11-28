/*
 * XREFs of ??$emplace_back@AEAEEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioPathTuple@Diagnostics@Microsoft@@AEAE$$QEAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800F2E74
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3690 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Change_array@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUploadWorkDefinition@Diagnostics@Microsoft@@_K1@Z @ 0x18005C28C (-_Change_array@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$allocator@UUploadWorkDef.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800F2A98 (--$_Uninitialized_move_al_unchecked@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@V-$allo.c)
 *     ??$construct@UScenarioPathTuple@Diagnostics@Microsoft@@AEAEEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Default_allocator_traits@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@1@QEAUScenarioPathTuple@Diagnostics@Microsoft@@AEAE$$QEAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800F2BD4 (--$construct@UScenarioPathTuple@Diagnostics@Microsoft@@AEAEEAEBV-$basic_string@GU-$char_traits@G.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::emplace_back<unsigned char &,unsigned char,std::wstring const &>(
        __int64 a1,
        _BYTE *a2,
        char *a3,
        __int64 a4)
{
  _BYTE *v7; // r10
  _BYTE *v8; // rcx
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rax
  _BYTE *v14; // r14
  char *v16; // [rsp+30h] [rbp-48h]

  v7 = *(_BYTE **)(a1 + 16);
  v8 = *(_BYTE **)(a1 + 8);
  if ( v7 == v8 )
  {
    v9 = (__int64)&v8[-*(_QWORD *)a1] / 40;
    if ( v9 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v10 = (__int64)&v7[-*(_QWORD *)a1] / 40;
    v11 = v10 >> 1;
    if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
    {
      v12 = v11 + v10;
      if ( v11 + v10 < v9 + 1 )
        v12 = v9 + 1;
    }
    else
    {
      v12 = v9 + 1;
    }
    v13 = std::_Allocate<std::_Default_allocate_traits<1>>(v12, 0x28uLL);
    v14 = v13;
    v16 = v13;
    try
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>::construct<Microsoft::Diagnostics::ScenarioPathTuple,unsigned char &,unsigned char,std::wstring const &>(
        5 * v9,
        &v13[40 * v9],
        a2,
        a3,
        a4);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioPathTuple *,Microsoft::Diagnostics::ScenarioPathTuple *,std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(
        *(_QWORD **)a1,
        *(_QWORD **)(a1 + 8),
        v14);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v16[32 * v9 + 8 + 8 * v9]);
      std::_Deallocate(v16, v12, 0x28uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Change_array(a1, (__int64)v14, v9 + 1, v12);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>::construct<Microsoft::Diagnostics::ScenarioPathTuple,unsigned char &,unsigned char,std::wstring const &>(
      (__int64)v8,
      v8,
      a2,
      a3,
      a4);
    *(_QWORD *)(a1 + 8) += 40LL;
  }
  return *(_QWORD *)(a1 + 8) - 40LL;
}
