/*
 * XREFs of McTemplateU0zt @ 0x1800A1D90
 * Callers:
 *     _lambda_2a060e8e6002770c7c7173e22e023c38_::operator() @ 0x1800181A8 (_lambda_2a060e8e6002770c7c7173e22e023c38_--operator().c)
 *     _lambda_c81ccf01121fb637e87ba3ef25e8fc47_::operator() @ 0x1800184F0 (_lambda_c81ccf01121fb637e87ba3ef25e8fc47_--operator().c)
 *     _lambda_e2f4b031e27aa1fec32f75f943169741_::operator() @ 0x180018A54 (_lambda_e2f4b031e27aa1fec32f75f943169741_--operator().c)
 *     _lambda_f8e35304ec91ff397421cfef0e3609ce_::operator() @ 0x180018CC0 (_lambda_f8e35304ec91ff397421cfef0e3609ce_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18009F7AC (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?SetConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800A12C8 (-SetConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x18004AD54 (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateU0zt(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4)
{
  __int64 v4; // rax
  int v5; // ecx
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v8; // [rsp+40h] [rbp-38h]
  int v9; // [rsp+48h] [rbp-30h]
  int v10; // [rsp+4Ch] [rbp-2Ch]
  int *v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+98h] [rbp+20h] BYREF

  v13 = a4;
  if ( a3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v10 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v12 = 4LL;
  v8 = a3;
  v11 = &v13;
  return McGenEventWrite(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           a2,
           (__int64)a3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
