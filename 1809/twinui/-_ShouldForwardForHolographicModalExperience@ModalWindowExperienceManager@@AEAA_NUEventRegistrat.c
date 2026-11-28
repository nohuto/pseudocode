/*
 * XREFs of ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x1802B7838
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1802AD750 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEA.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802AE000 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802B1FC0 (-ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802B4580 (-UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006B234 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CA.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@_K@Z @ 0x180184380 (-_End@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_c.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEB_K@Z @ 0x18023CD64 (-_Hashval@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uha.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2,
        __int64 a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // r11
  _QWORD *v8; // rax
  __int64 v9; // r10
  bool v10; // bl
  __int64 value; // [rsp+58h] [rbp+10h] BYREF
  char *v12; // [rsp+60h] [rbp+18h]
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  value = a2.value;
  wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsageToService((__int64)this, 3u, a3);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 11);
  v12 = (char *)this + 440;
  if ( *((_QWORD *)this + 53) )
  {
    if ( this != (ModalWindowExperienceManager *)-440LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)this + 11);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
    v12 = (char *)this + 304;
    v6 = *((_QWORD *)this + 44);
    v7 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Hashval(
           (__int64)this + 352,
           (const unsigned __int8 *)&value);
    while ( 1 )
    {
      v8 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
             (_QWORD *)this + 44,
             &v13,
             v7);
      if ( v9 == *v8 )
        break;
      if ( *(_QWORD *)(v9 + 16) == a2.value )
        goto LABEL_12;
    }
    v9 = v6;
LABEL_12:
    v10 = v9 == v6;
    if ( this != (ModalWindowExperienceManager *)-304LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
    return v10;
  }
  else
  {
    if ( this != (ModalWindowExperienceManager *)-440LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)this + 11);
    return 0;
  }
}
