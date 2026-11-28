/*
 * XREFs of ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DCF80
 * Callers:
 *     _lambda_47c6002160a28cddba64730bc649571f_::operator() @ 0x18001F65C (_lambda_47c6002160a28cddba64730bc649571f_--operator().c)
 *     _lambda_8772d45d7143f0a543e377fb36855f74_::operator() @ 0x18001FB10 (_lambda_8772d45d7143f0a543e377fb36855f74_--operator().c)
 *     _lambda_d43405dbe35828c091c12eec6588d8e9_::operator() @ 0x18001FF6C (_lambda_d43405dbe35828c091c12eec6588d8e9_--operator().c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1800DD1E0 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1800E7104 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1800E94A8 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800E9B0C (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_b0f7ec4a9dfe10678627f20824bfbb53___::_ScopeExitFn__lambda_b0f7ec4a9dfe10678627f20824bfbb53___ @ 0x18001F468 (wil--details--ScopeExitFn__lambda_b0f7ec4a9dfe10678627f20824bfbb53___--_ScopeExitFn__lambda_b0f7.c)
 *     ?AllocateAdminSid@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DCD3C (-AllocateAdminSid@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  unsigned int LastError; // ebx
  void *v3; // rdx
  int AdminSid; // eax
  __int64 v5; // r9
  __int64 v6; // rdx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+38h] [rbp+10h] BYREF
  char v11; // [rsp+39h] [rbp+11h]
  BOOL IsMember; // [rsp+40h] [rbp+18h] BYREF

  if ( !RpcImpersonateClient(0LL) )
  {
    v3 = (void *)*((_QWORD *)this + 60);
    v11 = 1;
    if ( !v3 )
    {
      AdminSid = Microsoft::Diagnostics::UtcApiManager::AllocateAdminSid(this);
      LastError = AdminSid;
      if ( AdminSid < 0 )
      {
        v5 = (unsigned int)AdminSid;
        v6 = 4079LL;
        goto LABEL_11;
      }
      v3 = (void *)*((_QWORD *)this + 60);
    }
    IsMember = 0;
    if ( !CheckTokenMembership(0LL, v3, &IsMember) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xFF3,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    v7);
LABEL_13:
      wil::details::ScopeExitFn__lambda_b0f7ec4a9dfe10678627f20824bfbb53___::_ScopeExitFn__lambda_b0f7ec4a9dfe10678627f20824bfbb53___((__int64)&v10);
      return LastError;
    }
    if ( IsMember )
    {
      LastError = 0;
      goto LABEL_13;
    }
    LastError = -2147024891;
    v6 = 4086LL;
    v5 = 2147942405LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v5);
    goto LABEL_13;
  }
  LastError = -2147024891;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFDD,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070005LL);
  return LastError;
}
