/*
 * XREFs of ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015A1CC
 * Callers:
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x1800E5474 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023C990 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x18023CC00 (-InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18023CD40 (-ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023D05C (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023D570 (-Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x18023D7C0 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x18023E674 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x18023E9D0 (-InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV-$basic_string_view@_WU-$.c)
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023F210 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18023F410 (-ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::Tenant::GetSettingsKey(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v7; // rbx
  __int64 v8; // r8
  const char *v9; // r9
  __m128i v11; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 Src; // [rsp+40h] [rbp-40h] BYREF
  __m128i si128; // [rsp+50h] [rbp-30h]
  int v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h]

  std::wstring::wstring((char **)&Src, word_1802E8084);
  v15 = 0x200000;
  v16 = 0LL;
  v11 = *(__m128i *)&off_1802D0BA0;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v11, v4, v5);
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v11 = *(__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v12);
  Microsoft::Diagnostics::WideStringStream::AppendString(v7, &v11, v8, v9);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
