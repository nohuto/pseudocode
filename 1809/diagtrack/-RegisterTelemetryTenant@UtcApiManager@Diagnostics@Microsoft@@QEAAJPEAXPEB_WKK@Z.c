/*
 * XREFs of ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z @ 0x1800E6348
 * Callers:
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x1801D3E90 (UtcTenantApi_RegisterTelemetryTenant.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _lambda_8772d45d7143f0a543e377fb36855f74_::operator() @ 0x18001FB10 (_lambda_8772d45d7143f0a543e377fb36855f74_--operator().c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     McTemplateU0zzqqq @ 0x1800EA8C4 (McTemplateU0zzqqq.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        int a4,
        char a5)
{
  char v5; // bl
  unsigned int v6; // edi
  __m128i v7; // xmm1
  int v8; // edx
  int v9; // ecx
  _QWORD *v10; // r8
  const wchar_t *v12; // [rsp+40h] [rbp-11h] BYREF
  int v13; // [rsp+48h] [rbp-9h]
  __int64 v14; // [rsp+50h] [rbp-1h]
  _QWORD v15[2]; // [rsp+58h] [rbp+7h] BYREF
  __m128i si128; // [rsp+68h] [rbp+17h]
  char *v17; // [rsp+78h] [rbp+27h]
  void *v18; // [rsp+B8h] [rbp+67h] BYREF
  int v19; // [rsp+C8h] [rbp+77h] BYREF

  v19 = a4;
  v18 = a2;
  v14 = -2LL;
  v12 = a3;
  v5 = 0;
  v13 = 0;
  v15[0] = this;
  v15[1] = &v19;
  si128.m128i_i64[0] = (__int64)&v12;
  si128.m128i_i64[1] = (__int64)&v18;
  v17 = &a5;
  v6 = lambda_8772d45d7143f0a543e377fb36855f74_::operator()((__int64)v15);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
  {
    v7 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v15[0]) = 0;
    std::wstring::assign((char *)v15, (const void *)v7.m128i_i64[0], _mm_srli_si128(v7, 8).m128i_u64[0]);
    v5 = 1;
    v10 = v15;
    if ( si128.m128i_i64[1] >= 8uLL )
      LODWORD(v10) = v15[0];
    McTemplateU0zzqqq(v9, v8, (_DWORD)v10, (_DWORD)v12, v19, a5, v6);
  }
  if ( (v5 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v15);
  return v6;
}
