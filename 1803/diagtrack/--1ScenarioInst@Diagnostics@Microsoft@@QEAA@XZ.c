/*
 * XREFs of ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F5A8C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VScenarioInst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800C25A0 (-_Destroy@-$_Ref_count_obj@VScenarioInst@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x180050C30 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F5B9C (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F75D0 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioInst::~ScenarioInst(Microsoft::Diagnostics::ScenarioInst *this)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx
  char *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  void *v7; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(this);
  v2 = *((_QWORD *)this + 19);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 20);
    if ( v2 != v3 )
    {
      do
      {
        v4 = *(std::_Ref_count_base **)(v2 + 8);
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v2 += 16LL;
      }
      while ( v2 != v3 );
      v2 = *((_QWORD *)this + 19);
    }
    std::_Deallocate((char *)v2, (*((_QWORD *)this + 21) - v2) >> 4, 0x10uLL);
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
  }
  std::vector<std::wstring>::_Tidy((__int64)this + 128);
  std::wstring::_Tidy_deallocate((__int64)this + 96);
  v5 = (char *)*((_QWORD *)this + 11);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    (_QWORD **)this + 9,
    &v8,
    **((_QWORD ***)this + 9),
    *((_QWORD **)this + 9));
  std::_Deallocate(*((char **)this + 9), 1uLL, 0x60uLL);
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 7);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  v7 = (void *)*((_QWORD *)this + 5);
  if ( v7 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(*((Microsoft::Diagnostics::ScenarioStateModelInst **)this
                                                                            + 5));
    operator delete(v7);
  }
}
