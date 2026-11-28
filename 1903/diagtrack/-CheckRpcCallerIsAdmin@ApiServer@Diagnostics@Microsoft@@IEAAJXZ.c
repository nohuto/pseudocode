/*
 * XREFs of ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1801D8524
 * Callers:
 *     _lambda_29a16385ea173769c33283b6d6958147_::operator() @ 0x1800187C4 (_lambda_29a16385ea173769c33283b6d6958147_--operator().c)
 *     _lambda_34508d67462781e3bec75aed01a1c278_::operator() @ 0x180018B34 (_lambda_34508d67462781e3bec75aed01a1c278_--operator().c)
 *     _lambda_4190784af92a0efca56fe7f2c59d2de3_::operator() @ 0x180018DA4 (_lambda_4190784af92a0efca56fe7f2c59d2de3_--operator().c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1800CD1B8 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1800D9B08 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1800DC3E8 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800DC870 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1801D83F0 (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(PSID *Sid)
{
  unsigned int LastError; // ebx
  PSID v4; // rdx
  int AdminSid; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  const char *v8; // r9
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BOOL IsMember; // [rsp+38h] [rbp+10h] BYREF

  if ( RpcImpersonateClient(0LL) )
  {
    LastError = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)0x80070005LL);
    return LastError;
  }
  v4 = *Sid;
  if ( !*Sid )
  {
    AdminSid = Microsoft::Diagnostics::ApiServer::AllocateAdminSid(Sid);
    LastError = AdminSid;
    if ( AdminSid < 0 )
    {
      v6 = (unsigned int)AdminSid;
      v7 = 160LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
        (const char *)v6);
      goto LABEL_14;
    }
    v4 = *Sid;
  }
  IsMember = 0;
  if ( !CheckTokenMembership(0LL, v4, &IsMember) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xA4,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                  v8);
    goto LABEL_14;
  }
  if ( !IsMember )
  {
    LastError = -2147024891;
    v7 = 167LL;
    v6 = 2147942405LL;
    goto LABEL_12;
  }
  LastError = 0;
LABEL_14:
  if ( RpcRevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      153LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      v9);
    JUMPOUT(0x1801D8608LL);
  }
  return LastError;
}
