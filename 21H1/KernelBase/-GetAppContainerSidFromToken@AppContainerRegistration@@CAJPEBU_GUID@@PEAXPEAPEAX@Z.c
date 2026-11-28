/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x1800879C4
 * Callers:
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x1800885D8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x1800F0C70 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 * Callees:
 *     GetTokenInformation @ 0x18002A7F0 (GetTokenInformation.c)
 *     CopySid @ 0x180038450 (CopySid.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180041A00 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x180041EA0 (GetCurrentThreadId.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005C7D0 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800DFC78 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800E25C0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800E80B0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(const struct _GUID *a1, void *a2, void **a3)
{
  const char *v5; // r9
  PSID v6; // rbx
  ULONG v7; // eax
  DWORD v8; // esi
  int v9; // eax
  PSID v10; // rbx
  unsigned int LastErrorMsg; // edi
  void *v12; // rax
  void *v13; // rdx
  unsigned int v14; // r8d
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
  v22[0] = off_180112418;
  v22[1] = &v27;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v23,
    (struct wil::details::IFailureCallback *)v22,
    (struct wil::CallContextInfo *)a3);
  v20 = 76;
  if ( GetTokenInformation(a2, TokenAppContainerSid, TokenInformation, 0x4Cu, &v20) )
  {
    v6 = TokenInformation[0];
    RtlSetLastWin32Error(0);
    v7 = RtlLengthSid(v6);
    pDestinationSid = 0LL;
    v8 = v7;
    v9 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v7, &pDestinationSid);
    v10 = pDestinationSid;
    LastErrorMsg = v9;
    if ( v9 < 0 )
    {
      LODWORD(v19) = v8;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x61,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v9,
        (__int64)"len %u",
        v19);
    }
    else if ( CopySid(v8, pDestinationSid, TokenInformation[0]) )
    {
      v12 = v10;
      v10 = 0LL;
      LastErrorMsg = 0;
      *a3 = v12;
    }
    else
    {
      LODWORD(ReturnLength) = v8;
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x67,
                       (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       "len %u",
                       ReturnLength);
    }
    Common::GlobalHeap::Free(v10);
  }
  else
  {
    LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x5A,
                     (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     v5);
  }
  if ( v24 )
  {
    if ( v24 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v13, v14, (const char *)0x8007029CLL, (int)ReturnLength);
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
