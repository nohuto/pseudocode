/*
 * XREFs of ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z @ 0x1800E01B0
 * Callers:
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x1801DCC20 (UtcTenantApi_RegisterTelemetryTenant.c)
 * Callees:
 *     _lambda_4190784af92a0efca56fe7f2c59d2de3_::operator() @ 0x18001EBB4 (_lambda_4190784af92a0efca56fe7f2c59d2de3_--operator().c)
 *     McTemplateU0zzqqq @ 0x1800E5578 (McTemplateU0zzqqq.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        int a4,
        char a5)
{
  int v5; // edx
  unsigned int v6; // ebx
  _QWORD v8[6]; // [rsp+40h] [rbp-30h] BYREF
  void *v9; // [rsp+88h] [rbp+18h] BYREF
  const wchar_t *v10; // [rsp+90h] [rbp+20h] BYREF
  int v11; // [rsp+98h] [rbp+28h] BYREF

  v11 = a4;
  v10 = a3;
  v9 = a2;
  v8[0] = this;
  v8[1] = &v10;
  v8[2] = &v11;
  v8[3] = &v9;
  v8[4] = &a5;
  v6 = lambda_4190784af92a0efca56fe7f2c59d2de3_::operator()((__int64)v8);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzqqq(
      v11,
      v5,
      *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_1803864AE],
      (_DWORD)v10,
      v11,
      a5,
      v6);
  return v6;
}
