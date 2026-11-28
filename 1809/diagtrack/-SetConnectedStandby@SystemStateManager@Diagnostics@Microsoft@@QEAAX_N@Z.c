/*
 * XREFs of ?SetConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800A12C8
 * Callers:
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800A1530 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0F74 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0zt @ 0x1800A1D90 (McTemplateU0zt.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::SetConnectedStandby(
        Microsoft::Diagnostics::SystemStateManager *this,
        unsigned __int8 a2)
{
  char v4; // di
  __m128i v5; // xmm1
  __int64 v6; // rcx
  char *v7; // r8
  char v8[16]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+40h] [rbp-28h]

  v4 = 0;
  *((_BYTE *)this + 216) = a2;
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
  {
    v5 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v8 = 0;
    std::wstring::assign(v8, (const void *)v5.m128i_i64[0], _mm_srli_si128(v5, 8).m128i_u64[0]);
    v4 = 1;
    v7 = v8;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = *(char **)v8;
    McTemplateU0zt(v6, &Service_InConnectedStandby, v7, a2);
  }
  if ( (v4 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v8);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
}
