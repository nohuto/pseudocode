/*
 * XREFs of ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x18024A404
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x18023EE50 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEA.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x18023F900 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180243E80 (-ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180246D10 (-UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800535D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CA.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEB_K@Z @ 0x180097734 (-_Hashval@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uha.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1801CDEC4 (-_End@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_c.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
        _RTL_CRITICAL_SECTION *this,
        struct EventRegistrationToken a2,
        __int64 a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbp
  ULONG_PTR *p_SpinCount; // rdi
  ULONG_PTR SpinCount; // rsi
  unsigned __int64 v9; // r11
  _QWORD *v10; // rax
  ULONG_PTR v11; // r10
  bool v12; // bl
  __int64 value; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+60h] [rbp+18h]
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  value = a2.value;
  wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsageToService((__int64)this, 3u, a3);
  EnterCriticalSection(this + 11);
  v14 = this + 11;
  if ( this[10].LockSemaphore )
  {
    if ( this != (_RTL_CRITICAL_SECTION *)-440LL )
      LeaveCriticalSection(this + 11);
    v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 304);
    EnterCriticalSection((_RTL_CRITICAL_SECTION *)((char *)this + 304));
    v14 = (_RTL_CRITICAL_SECTION *)((char *)this + 304);
    p_SpinCount = &this[8].SpinCount;
    SpinCount = this[8].SpinCount;
    v9 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Hashval(
           (__int64)p_SpinCount,
           (const unsigned __int8 *)&value);
    while ( 1 )
    {
      v10 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
              p_SpinCount,
              &v15,
              v9);
      if ( v11 == *v10 )
        break;
      if ( *(_QWORD *)(v11 + 16) == a2.value )
        goto LABEL_12;
    }
    v11 = SpinCount;
LABEL_12:
    v12 = v11 == SpinCount;
    if ( v6 )
      LeaveCriticalSection(v6);
    return v12;
  }
  else
  {
    if ( this != (_RTL_CRITICAL_SECTION *)-440LL )
      LeaveCriticalSection(this + 11);
    return 0;
  }
}
