/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x180005868
 * Callers:
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000823C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 *     _lambda_223aa9e089b972c4b6beca42c9dc9818_::operator() @ 0x1800E64F8 (_lambda_223aa9e089b972c4b6beca42c9dc9818_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF64 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000BEB4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x18000BFD0 (GetCurrentThreadId.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetTokenInformation @ 0x18002E8B0 (GetTokenInformation.c)
 *     CopySid @ 0x180045130 (CopySid.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18006049C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D93BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAA00 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800E6260 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(
        const struct _GUID *a1,
        void *a2,
        void **a3,
        bool a4)
{
  const char *v6; // r9
  PSID v7; // rbx
  ULONG v8; // eax
  DWORD v9; // esi
  int v10; // eax
  PSID v11; // rbx
  unsigned int LastErrorMsg; // edi
  void *v13; // rax
  void *v14; // rdx
  unsigned int v15; // r8d
  _QWORD **v16; // rcx
  _QWORD *v17; // rax
  const char *ReturnLength; // [rsp+20h] [rbp-89h]
  char *v20; // [rsp+28h] [rbp-81h]
  DWORD v21; // [rsp+30h] [rbp-79h] BYREF
  PSID pDestinationSid; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v23[2]; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v24[3]; // [rsp+50h] [rbp-59h] BYREF
  int v25; // [rsp+68h] [rbp-41h]
  PSID TokenInformation[10]; // [rsp+80h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  const struct _GUID *v28; // [rsp+110h] [rbp+67h] BYREF

  v28 = a1;
  v23[0] = off_180107078;
  v23[1] = &v28;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v24,
    (struct wil::details::IFailureCallback *)v23,
    (struct wil::CallContextInfo *)a3,
    a4);
  v21 = 76;
  if ( GetTokenInformation(a2, TokenAppContainerSid, TokenInformation, 0x4Cu, &v21) )
  {
    v7 = TokenInformation[0];
    RtlSetLastWin32Error(0);
    v8 = RtlLengthSid(v7);
    pDestinationSid = 0LL;
    v9 = v8;
    v10 = Common::GlobalHeap::Alloc(v8, &pDestinationSid);
    v11 = pDestinationSid;
    LastErrorMsg = v10;
    if ( v10 < 0 )
    {
      LODWORD(v20) = v9;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x61,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v10,
        (int)"len %u",
        v20);
    }
    else if ( CopySid(v9, pDestinationSid, TokenInformation[0]) )
    {
      v13 = v11;
      v11 = 0LL;
      LastErrorMsg = 0;
      *a3 = v13;
    }
    else
    {
      LODWORD(ReturnLength) = v9;
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x67,
                       (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       "len %u",
                       ReturnLength);
    }
    Common::GlobalHeap::Free(v11);
  }
  else
  {
    LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x5A,
                     (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     v6);
  }
  if ( v25 )
  {
    if ( v25 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v14, v15, (const char *)0x8007029CLL, (int)ReturnLength);
    v25 = 0;
    v16 = (_QWORD **)v24[0];
    while ( 1 )
    {
      v17 = *v16;
      if ( !*v16 )
        break;
      if ( v17 == v24 )
      {
        *v16 = (_QWORD *)v24[2];
        return LastErrorMsg;
      }
      v16 = (_QWORD **)(v17 + 2);
      v24[0] = v17 + 2;
    }
  }
  return LastErrorMsg;
}
