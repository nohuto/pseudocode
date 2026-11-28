/*
 * XREFs of ?OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x180040760
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x180041E08 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV-$shared_ptr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x1802A2340 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::OnCommand(
        _RTL_CRITICAL_SECTION *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3)
{
  ModalWindowExperienceManager *p_LockSemaphore; // rbp
  _RTL_CRITICAL_SECTION *v6; // rsi
  int ViewInfoByFrame; // eax
  unsigned int v8; // ebx
  __int64 v10; // rax
  __int128 v11; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  p_LockSemaphore = (ModalWindowExperienceManager *)&this[-4].LockSemaphore;
  v11 = 0LL;
  v6 = this + 5;
  EnterCriticalSection(this + 5);
  ViewInfoByFrame = ModalWindowExperienceManager::_FindViewInfoByFrame(p_LockSemaphore, a2, &v11);
  v8 = ViewInfoByFrame;
  if ( ViewInfoByFrame >= 0 )
  {
    if ( v6 )
      LeaveCriticalSection(v6);
    v10 = *(_QWORD *)&a3->Data1 - ApplicationFrameCloseCommand;
    if ( *(_QWORD *)&a3->Data1 == ApplicationFrameCloseCommand )
      v10 = *(_QWORD *)a3->Data4 - 0x575B26E93947F081LL;
    if ( !v10 )
      ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
        p_LockSemaphore,
        *(struct EventRegistrationToken *)(v11 + 32));
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46A,
      (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByFrame,
      -2);
    if ( v6 )
      LeaveCriticalSection(v6);
  }
  if ( *((_QWORD *)&v11 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v11 + 1));
  return v8;
}
