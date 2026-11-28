/*
 * XREFs of ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBGKK@Z @ 0x1800BF3A0
 * Callers:
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x18017ECB0 (UtcTenantApi_RegisterTelemetryTenant.c)
 * Callees:
 *     _lambda_43d35262307b38a5b9ca6d8e7748273d_::operator() @ 0x1800102EC (_lambda_43d35262307b38a5b9ca6d8e7748273d_--operator().c)
 *     McTemplateU0zzqqq @ 0x1800C2CFC (McTemplateU0zzqqq.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const unsigned __int16 *a3,
        int a4,
        char a5)
{
  int v5; // edx
  unsigned int v6; // ebx
  _QWORD v8[6]; // [rsp+40h] [rbp-30h] BYREF
  void *v9; // [rsp+88h] [rbp+18h] BYREF
  const unsigned __int16 *v10; // [rsp+90h] [rbp+20h] BYREF
  int v11; // [rsp+98h] [rbp+28h] BYREF

  v11 = a4;
  v10 = a3;
  v9 = a2;
  v8[0] = this;
  v8[1] = &v11;
  v8[2] = &v10;
  v8[3] = &v9;
  v8[4] = &a5;
  v6 = lambda_43d35262307b38a5b9ca6d8e7748273d_::operator()((__int64)v8);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzqqq(
      v11,
      v5,
      (unsigned int)Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)],
      (_DWORD)v10,
      v11,
      a5,
      v6);
  return v6;
}
