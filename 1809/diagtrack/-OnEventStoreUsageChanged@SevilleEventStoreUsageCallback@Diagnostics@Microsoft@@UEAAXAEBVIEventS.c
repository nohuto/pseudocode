/*
 * XREFs of ?OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x18004E380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x18004D6B8 (-DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 *     McTemplateU0zQ4 @ 0x180051224 (McTemplateU0zQ4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SevilleEventStoreUsageCallback::OnEventStoreUsageChanged(
        Microsoft::Diagnostics::SevilleEventStoreUsageCallback *this,
        const struct Microsoft::Diagnostics::IEventStore *a2)
{
  char v4; // si
  double v5; // xmm0_8
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __m128i v9; // xmm1
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // r8
  _DWORD Buffer[4]; // [rsp+48h] [rbp-9h] BYREF
  char v14[16]; // [rsp+58h] [rbp+7h] BYREF
  __m128i si128; // [rsp+68h] [rbp+17h]

  v4 = 0;
  v5 = (*(double (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 72LL))(a2);
  v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
  Microsoft::Diagnostics::InProcCallbacks::DiskActivity(
    (Microsoft::Diagnostics::InProcCallbacks *)&pv,
    v7,
    (int)((double)v6 * v5 / 100.0),
    v6);
  LODWORD(v8) = 0;
  if ( (unsigned int)(int)v5 > 5 )
  {
    do
    {
      if ( (unsigned int)v8 >= 0xD )
        break;
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)(int)v5 > dword_1802BEF10[v8] );
  }
  if ( (_DWORD)v8 != *((_DWORD *)this + 2) )
  {
    Buffer[0] = (int)v5;
    Buffer[1] = (int)v5;
    Buffer[2] = (int)v5;
    Buffer[3] = (int)v5;
    *((_DWORD *)this + 2) = v8;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
    {
      v9 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)v14 = 0;
      std::wstring::assign(v14, (const void *)v9.m128i_i64[0], _mm_srli_si128(v9, 8).m128i_u64[0]);
      v4 = 1;
      v12 = v14;
      if ( si128.m128i_i64[1] >= 8uLL )
        v12 = *(char **)v14;
      McTemplateU0zQ4(v11, v10, v12, Buffer);
    }
    if ( (v4 & 1) != 0 )
      std::wstring::_Tidy_deallocate((__int64)v14);
    if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
      RtlPublishWnfStateData(WNF_TEL_STORAGE_CAPACITY, 0LL, Buffer, 0x10u, 0LL);
  }
}
