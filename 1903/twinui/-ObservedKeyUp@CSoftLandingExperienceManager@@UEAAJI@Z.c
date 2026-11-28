/*
 * XREFs of ?ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z @ 0x18020F8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AEAA_NI@Z @ 0x18020F068 (-IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AEAA_NI@Z.c)
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18020FBA0 (-OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::ObservedKeyUp(CSoftLandingExperienceManager *this, unsigned int vk)
{
  CSoftLandingExperienceManager *v4; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( CSoftLandingExperienceManager::IsKeyStrokeConsideredForLightDismiss(
         (CSoftLandingExperienceManager *)((char *)this - 40),
         vk)
    && (v5 = CSoftLandingExperienceManager::OnRawInput(v4), v6 = v5, v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2CDu,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v5);
    return v6;
  }
  else
  {
    this->_messageServiceCookie = vk;
    return 0LL;
  }
}
