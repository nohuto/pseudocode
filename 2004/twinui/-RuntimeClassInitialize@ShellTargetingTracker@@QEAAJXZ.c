/*
 * XREFs of ?RuntimeClassInitialize@ShellTargetingTracker@@QEAAJXZ @ 0x180024C08
 * Callers:
 *     ??$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002459C (--$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002791C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

__int64 __fastcall ShellTargetingTracker::RuntimeClassInitialize(ShellTargetingTracker *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)v4 = *(_OWORD *)&SID_ShellTargetingTracker.Revision;
  v5 = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (ShellTargetingTracker *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
         1u);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v1,
      v4[0]);
  return v2;
}
