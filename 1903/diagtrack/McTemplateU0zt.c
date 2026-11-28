/*
 * XREFs of McTemplateU0zt @ 0x18008E998
 * Callers:
 *     _lambda_4f24afa8f8ab957d6e06eabe7b1f9464_::operator() @ 0x18008A850 (_lambda_4f24afa8f8ab957d6e06eabe7b1f9464_--operator().c)
 *     _lambda_72c669464d8c6c40bcb34488ddf34d43_::operator() @ 0x18008AB58 (_lambda_72c669464d8c6c40bcb34488ddf34d43_--operator().c)
 *     _lambda_7a9b7b45bab98f9b4dfab05c5064c74b_::operator() @ 0x18008ADE0 (_lambda_7a9b7b45bab98f9b4dfab05c5064c74b_--operator().c)
 *     _lambda_dd3e10ad22d1f8561eee7b1eebb1c790_::operator() @ 0x18008B2C8 (_lambda_dd3e10ad22d1f8561eee7b1eebb1c790_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18008C4F4 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18008E160 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x180040A1C (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateU0zt(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4)
{
  __int64 v4; // rax
  __int64 v5; // rcx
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
    v5 = (unsigned int)(2 * v4 + 2);
  }
  else
  {
    v5 = 10LL;
  }
  v10 = 0;
  v9 = v5;
  if ( !a3 )
    a3 = L"NULL";
  v12 = 4LL;
  v8 = a3;
  v11 = &v13;
  return McGenEventWrite(v5, a2, (__int64)a3, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
}
