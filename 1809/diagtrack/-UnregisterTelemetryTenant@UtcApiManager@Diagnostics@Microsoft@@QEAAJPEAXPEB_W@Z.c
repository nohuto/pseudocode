/*
 * XREFs of ?UnregisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_W@Z @ 0x1800E98FC
 * Callers:
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x1801D3F70 (UtcTenantApi_UnregisterTelemetryTenant.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _lambda_47c6002160a28cddba64730bc649571f_::operator() @ 0x18001F65C (_lambda_47c6002160a28cddba64730bc649571f_--operator().c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     McTemplateU0zzq @ 0x1800EA700 (McTemplateU0zzq.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3)
{
  char v3; // bl
  unsigned int v4; // edi
  __m128i v5; // xmm1
  int v6; // edx
  int v7; // ecx
  _QWORD *v8; // r8
  const wchar_t *v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  _QWORD v13[2]; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+58h] [rbp-18h]
  void *v15; // [rsp+88h] [rbp+18h] BYREF

  v15 = a2;
  v12 = -2LL;
  v10 = a3;
  v3 = 0;
  v11 = 0;
  v13[0] = this;
  v13[1] = &v10;
  si128.m128i_i64[0] = (__int64)&v15;
  v4 = lambda_47c6002160a28cddba64730bc649571f_::operator()((__int64)v13);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
  {
    v5 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v13[0]) = 0;
    std::wstring::assign((char *)v13, (const void *)v5.m128i_i64[0], _mm_srli_si128(v5, 8).m128i_u64[0]);
    v3 = 1;
    v8 = v13;
    if ( si128.m128i_i64[1] >= 8uLL )
      LODWORD(v8) = v13[0];
    McTemplateU0zzq(v7, v6, (_DWORD)v8, (_DWORD)v10, v4);
  }
  if ( (v3 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v13);
  return v4;
}
