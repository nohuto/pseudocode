/*
 * XREFs of ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180248030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802481E8 (-OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x1802490EC (-ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::ObservedTouchInput(
        CSoftLandingExperienceManager *this,
        tagPOINT ptTouch,
        int fPointerDown)
{
  CSoftLandingExperienceManager *v3; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( fPointerDown )
    return 0LL;
  v3 = (CSoftLandingExperienceManager *)((char *)this - 24);
  CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
    (CSoftLandingExperienceManager *)((char *)this - 24),
    ptTouch);
  v4 = CSoftLandingExperienceManager::OnRawInput(v3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2B2u,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v4);
  return v5;
}
