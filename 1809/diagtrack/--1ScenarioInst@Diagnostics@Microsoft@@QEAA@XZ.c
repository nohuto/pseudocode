/*
 * XREFs of ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180121B7C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VScenarioInst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800EA0E0 (-_Destroy@-$_Ref_count_obj@VScenarioInst@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x180063DD8 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_180063DD8.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180121CB4 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180124EC4 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioInst::~ScenarioInst(Microsoft::Diagnostics::ScenarioInst *this)
{
  void **v2; // rbx
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  std::_Ref_count_base *v5; // rcx
  char *v6; // rcx
  std::_Ref_count_base *v7; // rcx
  void *v8; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioInst::`vftable';
  Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(this);
  v2 = (void **)*((_QWORD *)this + 23);
  if ( v2 )
  {
    JsonInternal::PodVectorBase::Deallocate(*v2);
    operator delete(v2, (const struct std::nothrow_t *)0x18);
  }
  v3 = (_QWORD *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 21);
    if ( v3 != v4 )
    {
      do
      {
        v5 = (std::_Ref_count_base *)v3[1];
        if ( v5 )
          std::_Ref_count_base::_Decref(v5);
        v3 += 2;
      }
      while ( v3 != v4 );
      v3 = (_QWORD *)*((_QWORD *)this + 20);
    }
    std::_Deallocate<16,0>(
      v3,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 22) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  std::vector<std::wstring>::_Tidy((__int64 *)this + 17);
  std::wstring::_Tidy_deallocate((__int64)this + 104);
  v6 = (char *)*((_QWORD *)this + 12);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    (__int64 **)this + 10,
    &v9,
    **((_QWORD **)this + 10),
    *((__int64 **)this + 10));
  std::_Deallocate<16,0>(*((void **)this + 10), (const struct std::nothrow_t *)0x60);
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 8);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  v8 = (void *)*((_QWORD *)this + 6);
  if ( v8 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(*((Microsoft::Diagnostics::ScenarioStateModelInst **)this
                                                                            + 6));
    operator delete(v8, (const struct std::nothrow_t *)0xC0);
  }
}
