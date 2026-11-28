/*
 * XREFs of ?WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180212EB4
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9BCC (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     McTemplateU0zqqx @ 0x180213134 (McTemplateU0zqqx.c)
 *     McTemplateU0zqqxqqq @ 0x1802131FC (McTemplateU0zqqxqqq.c)
 *     McTemplateU0zqqxqqtqq @ 0x1802132F0 (McTemplateU0zqqxqqtqq.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  char v2; // di
  int v3; // eax
  __m128i v4; // xmm1
  int v5; // edx
  int v6; // ecx
  char *v7; // r8
  bool v8; // zf
  __m128i v9; // xmm1
  int v10; // edx
  int v11; // ecx
  char *v12; // r8
  __m128i v13; // xmm1
  int v14; // edx
  char *v15; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+17h] BYREF
  __int64 v17; // [rsp+70h] [rbp+1Fh]
  char v18[16]; // [rsp+78h] [rbp+27h] BYREF
  __m128i si128; // [rsp+88h] [rbp+37h]

  v17 = -2LL;
  v2 = 0;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  v3 = *((_DWORD *)this + 5);
  if ( *((_DWORD *)this + 4) )
  {
    if ( v3 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
      {
        v9 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)v18 = 0;
        std::wstring::assign(v18, (const void *)v9.m128i_i64[0], _mm_srli_si128(v9, 8).m128i_u64[0]);
        v2 = 2;
        v12 = v18;
        if ( si128.m128i_i64[1] >= 8uLL )
          LODWORD(v12) = *(_DWORD *)v18;
        McTemplateU0zqqxqqq(
          v11,
          v10,
          (_DWORD)v12,
          *(_DWORD *)this,
          *((_DWORD *)this + 1),
          *((_QWORD *)this + 1),
          *((_DWORD *)this + 4),
          *((_DWORD *)this + 5),
          *((_DWORD *)this + 6));
      }
      v8 = (v2 & 2) == 0;
    }
    else
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      {
        v4 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)v18 = 0;
        std::wstring::assign(v18, (const void *)v4.m128i_i64[0], _mm_srli_si128(v4, 8).m128i_u64[0]);
        v2 = 1;
        v7 = v18;
        if ( si128.m128i_i64[1] >= 8uLL )
          LODWORD(v7) = *(_DWORD *)v18;
        McTemplateU0zqqx(v6, v5, (_DWORD)v7, *(_DWORD *)this, *((_DWORD *)this + 1), *((_QWORD *)this + 1));
      }
      v8 = (v2 & 1) == 0;
    }
  }
  else
  {
    if ( !v3 )
      return;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 8) != 0 )
    {
      v13 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)v18 = 0;
      std::wstring::assign(v18, (const void *)v13.m128i_i64[0], _mm_srli_si128(v13, 8).m128i_u64[0]);
      v2 = 4;
      v15 = v18;
      if ( si128.m128i_i64[1] >= 8uLL )
        LODWORD(v15) = *(_DWORD *)v18;
      McTemplateU0zqqxqqtqq(
        *((unsigned __int8 *)this + 28),
        v14,
        (_DWORD)v15,
        *(_DWORD *)this,
        *((_DWORD *)this + 1),
        *((_QWORD *)this + 1),
        *((_DWORD *)this + 5),
        *((_DWORD *)this + 6),
        *((_BYTE *)this + 28),
        *((_DWORD *)this + 8),
        *((_DWORD *)this + 9));
    }
    v8 = (v2 & 4) == 0;
  }
  if ( !v8 )
    std::wstring::_Tidy_deallocate((__int64)v18);
  *(_QWORD *)this = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *((_FILETIME *)this + 1) = SystemTimeAsFileTime;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_QWORD *)this + 4) = 0LL;
}
