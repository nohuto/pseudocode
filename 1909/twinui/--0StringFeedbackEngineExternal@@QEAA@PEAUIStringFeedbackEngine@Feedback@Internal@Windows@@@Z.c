/*
 * XREFs of ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@@Z @ 0x180237728
 * Callers:
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x180237D8C (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA-AV-$unique_ptr@VIStringFeedbac.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x1800B1CC0 (-_Throw_C_error@std@@YAXH@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@2@PEAU32@0@Z @ 0x1801A17E0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180238410 (-_Init@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$eq.c)
 */

// Hidden C++ exception states: #wind=5
StringFeedbackEngineExternal *__fastcall StringFeedbackEngineExternal::StringFeedbackEngineExternal(
        StringFeedbackEngineExternal *this,
        struct Windows::Internal::Feedback::IStringFeedbackEngine *a2)
{
  __int64 *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax
  _RTL_CRITICAL_SECTION *v5; // rbx
  __int64 v6; // rcx

  *(_QWORD *)this = &StringFeedbackEngineExternal::`vftable';
  v3 = (__int64 *)((char *)this + 8);
  *v3 = (__int64)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v3);
  *((_QWORD *)this + 2) = 0LL;
  v4 = (_RTL_CRITICAL_SECTION *)calloc(1uLL, 0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    InitializeCriticalSectionEx(v4, 0xFA0u, 0);
    *((_QWORD *)this + 2) = v5;
  }
  else
  {
    std::_Throw_C_error(1);
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 3) = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,EventRegistrationToken>>>::_Buynode0(
                            v6,
                            0LL,
                            0LL);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 20) = 1065353216;
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Init((char *)this + 24);
  *((_DWORD *)this + 22) = 0;
  return this;
}
