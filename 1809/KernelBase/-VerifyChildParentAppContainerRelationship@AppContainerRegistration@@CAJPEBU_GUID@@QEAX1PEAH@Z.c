/*
 * XREFs of ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x1800E9D5C
 * Callers:
 *     _lambda_908a8638ee57663e6e5e2bade2982202_::operator() @ 0x18000E73C (_lambda_908a8638ee57663e6e5e2bade2982202_--operator().c)
 *     _lambda_3afcffc299c33b5df6a6ff9b0003b491_::operator() @ 0x1800E8B60 (_lambda_3afcffc299c33b5df6a6ff9b0003b491_--operator().c)
 * Callees:
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x180046028 (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180048404 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x180049530 (GetCurrentThreadId.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DB150 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::VerifyChildParentAppContainerRelationship(
        struct _GUID *a1,
        void *const a2,
        struct wil::CallContextInfo *a3,
        int *a4)
{
  bool v7; // r9
  int IsChildAppContainerSid; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  NTSTATUS AppContainerParent; // eax
  void *v13; // rdx
  __int64 v14; // r8
  _QWORD **v15; // rcx
  _QWORD *v16; // rax
  int v18; // [rsp+20h] [rbp-50h] BYREF
  PSID AppContainerSidParent; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v20[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v21[3]; // [rsp+40h] [rbp-30h] BYREF
  int v22; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct _GUID *v24; // [rsp+90h] [rbp+20h] BYREF

  v24 = a1;
  v20[0] = off_1801A3098;
  v20[1] = &v24;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v21,
    (struct wil::details::IFailureCallback *)v20,
    a3);
  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(
                             v24,
                             a2,
                             (struct wil::CallContextInfo *)&v18,
                             v7);
  v9 = IsChildAppContainerSid;
  if ( IsChildAppContainerSid < 0 )
  {
    v10 = (unsigned int)IsChildAppContainerSid;
    v11 = 144LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v10);
    goto LABEL_11;
  }
  if ( !v18 )
  {
    v9 = -2147024809;
    v11 = 145LL;
    v10 = 2147942487LL;
    goto LABEL_5;
  }
  AppContainerSidParent = 0LL;
  AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
  if ( AppContainerParent >= 0 )
  {
    v9 = 0;
    *a4 = RtlEqualSid(AppContainerSidParent, a3);
  }
  else
  {
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x95,
           (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)(unsigned int)AppContainerParent);
  }
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
LABEL_11:
  if ( v22 )
  {
    if ( v22 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v13, v14, (const char *)0x8007029CLL);
    v22 = 0;
    v15 = (_QWORD **)v21[0];
    while ( 1 )
    {
      v16 = *v15;
      if ( !*v15 )
        break;
      if ( v16 == v21 )
      {
        *v15 = (_QWORD *)v21[2];
        return v9;
      }
      v15 = (_QWORD **)(v16 + 2);
      v21[0] = v16 + 2;
    }
  }
  return v9;
}
