/*
 * XREFs of ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801D6D20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??R?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Diagnostics@Microsoft@@@Z @ 0x18006C43C (--R-$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Dia.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180084390 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801D5788 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SevilleTenant::InitializeBandwidthMonitor(
        __int64 a1,
        __int128 *a2,
        int a3,
        unsigned int a4)
{
  _QWORD *SettingsKey; // rax
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *appended; // rax
  void *v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rcx
  void (__fastcall ***v18)(_QWORD, __int64); // rdx
  __int128 v20; // [rsp+30h] [rbp-59h] BYREF
  __int64 v21; // [rsp+40h] [rbp-49h]
  __int128 v22; // [rsp+50h] [rbp-39h] BYREF
  _QWORD Src[6]; // [rsp+60h] [rbp-29h] BYREF
  _OWORD v24[2]; // [rsp+90h] [rbp+7h] BYREF

  v21 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v24);
  v11 = SettingsKey;
  if ( SettingsKey[3] >= 8uLL )
    v11 = (_QWORD *)*SettingsKey;
  v12 = SettingsKey[2];
  *(_QWORD *)&v20 = v11;
  *((_QWORD *)&v20 + 1) = v12;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v20, v9, v10);
  v14 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L"BandwidthMonitor");
  std::wstring::_Tidy_deallocate((__int64)v24);
  v22 = *a2;
  v15 = Src;
  if ( Src[3] >= 8uLL )
    v15 = (_QWORD *)Src[0];
  *(_QWORD *)&v20 = v15;
  *((_QWORD *)&v20 + 1) = Src[2];
  v24[0] = v20;
  v16 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::SevilleBandwidthMonitor>(
                     (__int64)&v20,
                     v24,
                     (int)&v22,
                     a3,
                     a4);
  v17 = *v16;
  *v16 = 0LL;
  v18 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 112);
  *(_QWORD *)(a1 + 112) = v17;
  if ( v18 )
    std::default_delete<Microsoft::Diagnostics::BandwidthMonitor>::operator()(v17, v18);
  if ( (_QWORD)v20 )
    (**(void (__fastcall ***)(_QWORD, __int64))v20)(v20, 1LL);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
