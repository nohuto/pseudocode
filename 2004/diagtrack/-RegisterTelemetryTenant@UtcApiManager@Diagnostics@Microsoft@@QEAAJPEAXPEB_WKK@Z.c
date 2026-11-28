/*
 * XREFs of ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z @ 0x1801427F8
 * Callers:
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x180142700 (UtcTenantApi_RegisterTelemetryTenant.c)
 * Callees:
 *     _lambda_107284fc3e939fda2ae8f174224edbf1_::_lambda_107284fc3e939fda2ae8f174224edbf1_ @ 0x180142898 (_lambda_107284fc3e939fda2ae8f174224edbf1_--_lambda_107284fc3e939fda2ae8f174224edbf1_.c)
 *     _lambda_107284fc3e939fda2ae8f174224edbf1_::operator() @ 0x1801428C0 (_lambda_107284fc3e939fda2ae8f174224edbf1_--operator().c)
 *     McTemplateU0zzqqq_EventWriteTransfer @ 0x1801D1518 (McTemplateU0zzqqq_EventWriteTransfer.c)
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
  _BYTE v8[48]; // [rsp+40h] [rbp-30h] BYREF
  void *v9; // [rsp+88h] [rbp+18h] BYREF
  const wchar_t *v10; // [rsp+90h] [rbp+20h] BYREF
  int v11; // [rsp+98h] [rbp+28h] BYREF

  v11 = a4;
  v10 = a3;
  v9 = a2;
  lambda_107284fc3e939fda2ae8f174224edbf1_::_lambda_107284fc3e939fda2ae8f174224edbf1_(
    (unsigned int)v8,
    (_DWORD)this,
    (unsigned int)&v10,
    (unsigned int)&v11,
    (__int64)&v9,
    (__int64)&a5);
  v6 = lambda_107284fc3e939fda2ae8f174224edbf1_::operator()(v8);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzqqq_EventWriteTransfer(
      v11,
      v5,
      *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180382AD6],
      (_DWORD)v10,
      v11,
      a5,
      v6);
  return v6;
}
