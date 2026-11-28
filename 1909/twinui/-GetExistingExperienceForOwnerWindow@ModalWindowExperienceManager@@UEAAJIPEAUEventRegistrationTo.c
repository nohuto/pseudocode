/*
 * XREFs of ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationToken@@@Z @ 0x1802CA250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D23F8 (-_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV-$shared_ptr@UViewInfoAuto@@.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x1802D3FFC (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::GetExistingExperienceForOwnerWindow(
        ModalWindowExperienceManager *this,
        unsigned int a2,
        struct EventRegistrationToken *a3)
{
  char *v6; // rbp
  int v7; // eax
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *v10; // rbx
  int ViewInfoByOwnerWindow; // eax
  unsigned int v12; // edi
  std::_Ref_count_base *v13[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (char *)this - 120;
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         a2) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct EventRegistrationToken *))(**((_QWORD **)this + 42) + 96LL))(
           *((_QWORD *)this + 42),
           a2,
           a3);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x409,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    return v8;
  }
  else
  {
    *(_OWORD *)v13 = 0LL;
    v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
    EnterCriticalSection(v10);
    ViewInfoByOwnerWindow = ModalWindowExperienceManager::_FindViewInfoByOwnerWindow(v6, a2, v13);
    v12 = ViewInfoByOwnerWindow;
    if ( ViewInfoByOwnerWindow >= 0 )
    {
      a3->value = *(_QWORD *)((__int64)v13[0] + 32);
      if ( v10 )
        LeaveCriticalSection(v10);
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40F,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)ViewInfoByOwnerWindow);
      if ( v10 )
        LeaveCriticalSection(v10);
    }
    if ( v13[1] )
      std::_Ref_count_base::_Decref(v13[1]);
    return v12;
  }
}
