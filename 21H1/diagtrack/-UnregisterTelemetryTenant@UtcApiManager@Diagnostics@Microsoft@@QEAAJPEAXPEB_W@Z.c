/*
 * XREFs of ?UnregisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_W@Z @ 0x1801D1A7C
 * Callers:
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x18023BA30 (UtcTenantApi_UnregisterTelemetryTenant.c)
 * Callees:
 *     _lambda_f2c78d25061ef0bf7a2e9c349c18be08_::_lambda_f2c78d25061ef0bf7a2e9c349c18be08_ @ 0x1800D41E8 (_lambda_f2c78d25061ef0bf7a2e9c349c18be08_--_lambda_f2c78d25061ef0bf7a2e9c349c18be08_.c)
 *     _lambda_5cc071d43515d393ba63dcd27ac225d4_::operator() @ 0x1801BF708 (_lambda_5cc071d43515d393ba63dcd27ac225d4_--operator().c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801D2CC4 (McTemplateU0zzq_EventWriteTransfer.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3)
{
  int v3; // edx
  unsigned int v4; // ebx
  _QWORD *v6[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+68h] [rbp+10h] BYREF
  const wchar_t *v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  lambda_f2c78d25061ef0bf7a2e9c349c18be08_::_lambda_f2c78d25061ef0bf7a2e9c349c18be08_(
    v6,
    (__int64)this,
    (__int64)&v8,
    (__int64)&v7);
  v4 = lambda_5cc071d43515d393ba63dcd27ac225d4_::operator()(v6);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzq_EventWriteTransfer(
      2 * (__int16)dword_180380946,
      v3,
      (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180380946],
      (_DWORD)v8,
      v4);
  return v4;
}
