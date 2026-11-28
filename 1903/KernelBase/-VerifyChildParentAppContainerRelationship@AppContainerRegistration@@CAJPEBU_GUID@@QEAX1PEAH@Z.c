/*
 * XREFs of ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x180005AFC
 * Callers:
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000824C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 *     _lambda_223aa9e089b972c4b6beca42c9dc9818_::operator() @ 0x1800E6B58 (_lambda_223aa9e089b972c4b6beca42c9dc9818_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x18000B8DC (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000BEC4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x18000BFE0 (GetCurrentThreadId.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::VerifyChildParentAppContainerRelationship(
        struct _GUID *a1,
        void *const a2,
        struct wil::CallContextInfo *a3,
        int *a4)
{
  int IsChildAppContainerSid; // eax
  unsigned int v8; // ebx
  NTSTATUS AppContainerParent; // eax
  void *v10; // rdx
  unsigned int v11; // r8d
  _QWORD **v12; // rcx
  _QWORD *v13; // rax
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-50h] BYREF
  PSID AppContainerSidParent; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v19[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v20[3]; // [rsp+40h] [rbp-30h] BYREF
  int v21; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct _GUID *v23; // [rsp+90h] [rbp+20h] BYREF

  v23 = a1;
  v19[0] = &off_180107080;
  v19[1] = &v23;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v20,
    (struct wil::details::IFailureCallback *)v19,
    a3,
    (bool)a4);
  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(v23, a2, &v17);
  v8 = IsChildAppContainerSid;
  if ( IsChildAppContainerSid < 0 )
  {
    v15 = (unsigned int)IsChildAppContainerSid;
    v16 = 144LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v15,
      v17);
    goto LABEL_7;
  }
  if ( !v17 )
  {
    v8 = -2147024809;
    v16 = 145LL;
    v15 = 2147942487LL;
    goto LABEL_17;
  }
  AppContainerSidParent = 0LL;
  AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
  if ( AppContainerParent < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x95,
           (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)(unsigned int)AppContainerParent,
           v17);
  }
  else
  {
    v8 = 0;
    *a4 = RtlEqualSid(AppContainerSidParent, a3);
  }
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
LABEL_7:
  if ( v21 )
  {
    if ( v21 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v10, v11, (const char *)0x8007029CLL, v17);
    v21 = 0;
    v12 = (_QWORD **)v20[0];
    while ( 1 )
    {
      v13 = *v12;
      if ( !*v12 )
        break;
      if ( v13 == v20 )
      {
        *v12 = (_QWORD *)v20[2];
        return v8;
      }
      v12 = (_QWORD **)(v13 + 2);
      v20[0] = v13 + 2;
    }
  }
  return v8;
}
