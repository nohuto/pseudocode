/*
 * XREFs of ?ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z @ 0x18019DA20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AEAA_NI@Z @ 0x18019D250 (-IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AEAA_NI@Z.c)
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18019DCE8 (-OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::ObservedKeyUp(CSoftLandingExperienceManager *this, int a2)
{
  CSoftLandingExperienceManager *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CSoftLandingExperienceManager::IsKeyStrokeConsideredForLightDismiss(
         (CSoftLandingExperienceManager *)((char *)this - 40),
         a2)
    && (v5 = CSoftLandingExperienceManager::OnRawInput(v4), v6 = v5, v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      717LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *((_DWORD *)this + 93) = a2;
    return 0LL;
  }
}
