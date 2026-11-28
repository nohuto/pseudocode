/*
 * XREFs of ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x180236014
 * Callers:
 *     ??0ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180235EA0 (--0ApiServer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x180236264 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D32A0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180143380 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::AllocateAdminSid(PSID *Sid)
{
  PSID v1; // rdi
  NTSTATUS v3; // eax
  _BYTE v5[4]; // [rsp+60h] [rbp-28h] BYREF
  DWORD LastError; // [rsp+64h] [rbp-24h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v1 = *Sid;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  if ( v1 )
  {
    v5[0] = 0;
    LastError = GetLastError();
    LocalFree(v1);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v5);
  }
  *Sid = 0LL;
  v3 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, Sid);
  if ( v3 >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x7C,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
             (const char *)(unsigned int)v3);
}
