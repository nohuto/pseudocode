/*
 * XREFs of ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800D7B88
 * Callers:
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     _lambda_f9bf5f6e6d67481dba0a34289b8d9168_::operator() @ 0x1800D65AC (_lambda_f9bf5f6e6d67481dba0a34289b8d9168_--operator().c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x180066C24 (-IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z.c)
 */

__int64 __fastcall AppContainerRegistration::VerifyChildParentAppContainerRelationship(
        PSID AppContainerSid,
        PSID Sid2,
        int *a3)
{
  unsigned int IsChildAppContainerSid; // ebx
  __int64 v7; // rdx
  NTSTATUS AppContainerParent; // eax
  PSID AppContainerSidParent; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+58h] [rbp+20h] BYREF

  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(AppContainerSid, &v12);
  if ( (IsChildAppContainerSid & 0x80000000) != 0 )
  {
    v7 = 122LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)IsChildAppContainerSid);
    return IsChildAppContainerSid;
  }
  if ( !v12 )
  {
    IsChildAppContainerSid = -2147024809;
    v7 = 123LL;
    goto LABEL_3;
  }
  AppContainerSidParent = 0LL;
  AppContainerParent = RtlGetAppContainerParent(AppContainerSid, &AppContainerSidParent);
  if ( AppContainerParent >= 0 )
  {
    IsChildAppContainerSid = 0;
    *a3 = RtlEqualSid(AppContainerSidParent, Sid2);
  }
  else
  {
    IsChildAppContainerSid = wil::details::in1diag3::Return_NtStatus(
                               retaddr,
                               (void *)0x7F,
                               (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                               (const char *)(unsigned int)AppContainerParent);
  }
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
  return IsChildAppContainerSid;
}
