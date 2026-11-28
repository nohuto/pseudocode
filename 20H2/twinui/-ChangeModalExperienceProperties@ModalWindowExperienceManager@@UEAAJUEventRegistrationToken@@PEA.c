/*
 * XREFs of ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x18029A060
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802A2358 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802A3428 (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x1802A5018 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::ChangeModalExperienceProperties(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a3)
{
  ModalWindowExperienceManager *v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *v10; // rbx
  int ViewInfoByToken; // eax
  unsigned int v12; // edi
  int v13; // eax
  std::_Ref_count_base *v14[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 value; // [rsp+68h] [rbp+10h] BYREF

  value = a2.value;
  v6 = (ModalWindowExperienceManager *)((char *)this - 120);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         a2) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(**((_QWORD **)this + 42) + 72LL))(
           *((_QWORD *)this + 42),
           a2.value,
           a3);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3AC,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    return v8;
  }
  else
  {
    *(_OWORD *)v14 = 0LL;
    v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
    ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(v6, &value, v14);
    v12 = ViewInfoByToken;
    if ( ViewInfoByToken >= 0 )
    {
      if ( v10 )
        LeaveCriticalSection(v10);
      v13 = ModalWindowExperienceManager::_ChangeExperiencePropertiesForView(v6, v14[0], a3, 0);
      v12 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B5,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B2,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)ViewInfoByToken);
      if ( v10 )
        LeaveCriticalSection(v10);
    }
    if ( v14[1] )
      std::_Ref_count_base::_Decref(v14[1]);
    return v12;
  }
}
