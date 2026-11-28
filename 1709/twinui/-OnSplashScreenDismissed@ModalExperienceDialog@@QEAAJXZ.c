/*
 * XREFs of ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x1802D9D20
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802E1320 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802DA064 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802DA55C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceDialog::OnSplashScreenDismissed(
        ModalExperienceDialog *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  _RTL_SRWLOCK *v4; // rdi
  HRESULT refreshed; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService((bool)this, a2, a3);
  v4 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
  AcquireSRWLockExclusive(v4);
  this->m_dialogSuppressionFlags &= ~1u;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  refreshed = ModalExperienceDialog::RefreshModalState(this);
  v6 = refreshed;
  if ( refreshed >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x9B4u,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    refreshed);
  return v6;
}
