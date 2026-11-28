/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800D70E0
 * Callers:
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     _lambda_f9bf5f6e6d67481dba0a34289b8d9168_::operator() @ 0x1800D65AC (_lambda_f9bf5f6e6d67481dba0a34289b8d9168_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180001C74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetTokenInformation @ 0x180032480 (GetTokenInformation.c)
 *     CopySid @ 0x18003E310 (CopySid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C46DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800D5A5C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(void *a1, void **a2)
{
  const char *v3; // r9
  PSID v5; // rbx
  ULONG v6; // eax
  DWORD v7; // esi
  int v8; // eax
  PSID v9; // rbx
  unsigned int LastErrorMsg; // edi
  void *v11; // rax
  const char *ReturnLength; // [rsp+20h] [rbp-98h]
  char *v13; // [rsp+28h] [rbp-90h]
  DWORD v14; // [rsp+30h] [rbp-88h] BYREF
  PSID pDestinationSid; // [rsp+38h] [rbp-80h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v14 = 76;
  if ( !GetTokenInformation(a1, TokenAppContainerSid, TokenInformation, 0x4Cu, &v14) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4A,
             (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             v3);
  v5 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v6 = RtlLengthSid(v5);
  pDestinationSid = 0LL;
  v7 = v6;
  v8 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v6, &pDestinationSid);
  v9 = pDestinationSid;
  LastErrorMsg = v8;
  if ( v8 >= 0 )
  {
    if ( CopySid(v7, pDestinationSid, TokenInformation[0]) )
    {
      v11 = v9;
      v9 = 0LL;
      LastErrorMsg = 0;
      *a2 = v11;
    }
    else
    {
      LODWORD(ReturnLength) = v7;
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x57,
                       (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       "len %u",
                       ReturnLength);
    }
  }
  else
  {
    LODWORD(v13) = v7;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x51,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v8,
      (int)"len %u",
      v13);
  }
  Common::GlobalHeap::Free(v9);
  return LastErrorMsg;
}
