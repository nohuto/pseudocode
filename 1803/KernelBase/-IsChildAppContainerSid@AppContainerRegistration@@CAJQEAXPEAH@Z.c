/*
 * XREFs of ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x180066C24
 * Callers:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800668F8 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800D7B88 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180001C74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::IsChildAppContainerSid(void *const a1, int *a2)
{
  NTSTATUS v3; // eax
  int v4; // eax
  char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+50h] [rbp+18h] BYREF

  v3 = RtlGetAppContainerSidType(a1, &AppContainerSidType);
  if ( v3 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x62,
             (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             (const char *)(unsigned int)v3);
  v4 = 1;
  if ( AppContainerSidType == ChildAppContainerSidType )
  {
LABEL_5:
    *a2 = v4;
    return 0LL;
  }
  if ( AppContainerSidType == ParentAppContainerSidType )
  {
    v4 = 0;
    goto LABEL_5;
  }
  LODWORD(v6) = AppContainerSidType;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x6E,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)0x80070057LL,
    (int)"SidType %u",
    v6);
  return 2147942487LL;
}
