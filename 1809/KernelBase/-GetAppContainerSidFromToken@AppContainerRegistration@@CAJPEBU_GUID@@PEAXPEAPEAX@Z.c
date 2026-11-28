/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x1800E9794
 * Callers:
 *     _lambda_908a8638ee57663e6e5e2bade2982202_::operator() @ 0x18000E73C (_lambda_908a8638ee57663e6e5e2bade2982202_--operator().c)
 *     _lambda_3afcffc299c33b5df6a6ff9b0003b491_::operator() @ 0x1800E8B60 (_lambda_3afcffc299c33b5df6a6ff9b0003b491_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000F250 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     CopySid @ 0x18001D520 (CopySid.c)
 *     GetTokenInformation @ 0x18002A0D0 (GetTokenInformation.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180048404 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x180049530 (GetCurrentThreadId.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C33E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DB150 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800E85B0 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(const struct _GUID *a1, void *a2, void **a3)
{
  const char *v5; // r9
  unsigned int LastErrorMsg; // edi
  PSID v7; // rbx
  ULONG v8; // eax
  DWORD v9; // esi
  int v10; // eax
  PSID v11; // rbx
  void *v12; // rax
  void *v13; // rdx
  __int64 v14; // r8
  _QWORD **v15; // rcx
  _QWORD *v16; // rax
  const char *ReturnLength; // [rsp+20h] [rbp-89h]
  char *v19; // [rsp+28h] [rbp-81h]
  DWORD v20; // [rsp+30h] [rbp-79h] BYREF
  PSID pDestinationSid; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v23[3]; // [rsp+50h] [rbp-59h] BYREF
  int v24; // [rsp+68h] [rbp-41h]
  PSID TokenInformation[10]; // [rsp+80h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  const struct _GUID *v27; // [rsp+110h] [rbp+67h] BYREF

  v27 = a1;
  v22[0] = off_1801A30A0;
  v22[1] = &v27;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v23,
    (struct wil::details::IFailureCallback *)v22,
    (struct wil::CallContextInfo *)a3);
  v20 = 76;
  if ( GetTokenInformation(a2, TokenAppContainerSid, TokenInformation, 0x4Cu, &v20) )
  {
    v7 = TokenInformation[0];
    RtlSetLastWin32Error(0);
    v8 = RtlLengthSid(v7);
    pDestinationSid = 0LL;
    v9 = v8;
    v10 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v8, &pDestinationSid);
    v11 = pDestinationSid;
    LastErrorMsg = v10;
    if ( v10 >= 0 )
    {
      if ( CopySid(v9, pDestinationSid, TokenInformation[0]) )
      {
        v12 = v11;
        v11 = 0LL;
        LastErrorMsg = 0;
        *a3 = v12;
      }
      else
      {
        LODWORD(ReturnLength) = v9;
        LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                         retaddr,
                         (void *)0x67,
                         (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                         "len %u",
                         ReturnLength);
      }
    }
    else
    {
      LODWORD(v19) = v9;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x61,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v10,
        (int)"len %u",
        v19);
    }
    Common::GlobalHeap::Free(v11);
  }
  else
  {
    LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x5A,
                     (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     v5);
  }
  if ( v24 )
  {
    if ( v24 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v13, v14, (const char *)0x8007029CLL);
    v24 = 0;
    v15 = (_QWORD **)v23[0];
    while ( 1 )
    {
      v16 = *v15;
      if ( !*v15 )
        break;
      if ( v16 == v23 )
      {
        *v15 = (_QWORD *)v23[2];
        return LastErrorMsg;
      }
      v15 = (_QWORD **)(v16 + 2);
      v23[0] = v16 + 2;
    }
  }
  return LastErrorMsg;
}
