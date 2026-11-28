/*
 * XREFs of ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801D5980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180069880 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??4?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006C1E4 (--4-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     ??R?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Diagnostics@Microsoft@@@Z @ 0x18006C43C (--R-$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Dia.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801D5788 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Tenant::InitializeBandwidthMonitor(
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
  int v15; // eax
  _QWORD *v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  _QWORD v21[2]; // [rsp+30h] [rbp-79h] BYREF
  __int128 v22; // [rsp+40h] [rbp-69h] BYREF
  __int64 v23; // [rsp+50h] [rbp-59h]
  __int128 v24; // [rsp+60h] [rbp-49h] BYREF
  _QWORD Src[6]; // [rsp+70h] [rbp-39h] BYREF
  _OWORD v26[2]; // [rsp+A0h] [rbp-9h] BYREF

  v23 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v26);
  v11 = SettingsKey;
  if ( SettingsKey[3] >= 8uLL )
    v11 = (_QWORD *)*SettingsKey;
  v12 = SettingsKey[2];
  v21[0] = v11;
  v21[1] = v12;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)v21, v9, v10);
  v14 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L"BandwidthMonitor");
  std::wstring::_Tidy_deallocate((__int64)v26);
  v21[0] = a1 + 8;
  v15 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v15 )
    std::_Throw_C_error(v15);
  v24 = *a2;
  v16 = Src;
  if ( Src[3] >= 8uLL )
    v16 = (_QWORD *)Src[0];
  *(_QWORD *)&v22 = v16;
  *((_QWORD *)&v22 + 1) = Src[2];
  v26[0] = v22;
  v17 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::BandwidthMonitor>(
                     (__int64)&v22,
                     v26,
                     (int)&v24,
                     a3,
                     a4);
  std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::operator=((__int64 *)(a1 + 112), v17);
  if ( (_QWORD)v22 )
    std::default_delete<Microsoft::Diagnostics::BandwidthMonitor>::operator()(
      v18,
      (void (__fastcall ***)(_QWORD, __int64))v22);
  v19 = _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( v19 )
    std::_Throw_C_error(v19);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
