/*
 * XREFs of ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x18000B8DC
 * Callers:
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x180005AFC (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000B4E4 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000BEC4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x18000BFE0 (GetCurrentThreadId.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::IsChildAppContainerSid(
        const struct _GUID *a1,
        void *const a2,
        struct wil::CallContextInfo *a3,
        bool a4)
{
  NTSTATUS v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  void *v9; // rdx
  unsigned int v10; // r8d
  _QWORD **v11; // rax
  _QWORD *v12; // rcx
  int v14; // [rsp+20h] [rbp-50h]
  char *v15; // [rsp+28h] [rbp-48h]
  _QWORD v16[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v17[3]; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  const struct _GUID *v20; // [rsp+80h] [rbp+10h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+98h] [rbp+28h] BYREF

  v20 = a1;
  v16[0] = &off_180107028;
  v16[1] = &v20;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v17,
    (struct wil::details::IFailureCallback *)v16,
    a3,
    a4);
  v6 = RtlGetAppContainerSidType(a2, &AppContainerSidType);
  if ( v6 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x75,
           (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)(unsigned int)v6,
           v14);
  }
  else
  {
    v7 = 1;
    if ( AppContainerSidType == ChildAppContainerSidType )
    {
LABEL_5:
      *(_DWORD *)a3 = v7;
      v8 = 0;
      goto LABEL_6;
    }
    if ( AppContainerSidType == ParentAppContainerSidType )
    {
      v7 = 0;
      goto LABEL_5;
    }
    LODWORD(v15) = AppContainerSidType;
    v8 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      (int)"SidType %u",
      v15);
  }
LABEL_6:
  if ( v18 )
  {
    if ( v18 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v9, v10, (const char *)0x8007029CLL, v14);
    v18 = 0;
    v11 = (_QWORD **)v17[0];
    while ( 1 )
    {
      v12 = *v11;
      if ( !*v11 )
        break;
      if ( v12 == v17 )
      {
        *v11 = (_QWORD *)v17[2];
        return v8;
      }
      v11 = (_QWORD **)(v12 + 2);
      v17[0] = v12 + 2;
    }
  }
  return v8;
}
