/*
 * XREFs of IsTokenForChildAppContainer @ 0x1800F2214
 * Callers:
 *     AppXPreCreationExtension @ 0x18005AB10 (AppXPreCreationExtension.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800E6360 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IsTokenForChildAppContainer(HANDLE TokenHandle, bool *a2)
{
  NTSTATUS InformationToken; // eax
  __int64 v5; // rdx
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-78h] BYREF
  ULONG ReturnLength[3]; // [rsp+34h] [rbp-74h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(TokenInformation, 0, 0x4CuLL);
  ReturnLength[0] = 76;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, ReturnLength);
  if ( InformationToken < 0 )
  {
    v5 = 562LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v5,
             (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
             (const char *)(unsigned int)InformationToken);
  }
  if ( TokenInformation[0] )
  {
    AppContainerSidType = NotAppContainerSidType;
    InformationToken = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
    if ( InformationToken < 0 )
    {
      v5 = 570LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v5,
               (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
               (const char *)(unsigned int)InformationToken);
    }
    *a2 = AppContainerSidType == ChildAppContainerSidType;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x237,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)0x80070032LL);
    return 2147942450LL;
  }
}
