/*
 * XREFs of ?InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F83D4
 * Callers:
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800873A4 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$?0$0BB@@sz_wstring_view@@QEAA@AEAY0BB@$$CB_W@Z @ 0x1800F6E50 (--$-0$0BB@@sz_wstring_view@@QEAA@AEAY0BB@$$CB_W@Z.c)
 *     ??$CreateDelegate@P6AXXZ@UtcManaged@Diagnostics@Microsoft@@AEAAXVsz_wstring_view@@AEAP6AXXZ@Z @ 0x1800F6ED0 (--$CreateDelegate@P6AXXZ@UtcManaged@Diagnostics@Microsoft@@AEAAXVsz_wstring_view@@AEAP6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UtcManaged::InitDelegates(Microsoft::Diagnostics::UtcManaged *this)
{
  __int64 v2; // rax
  _QWORD *v3; // rdx
  __int128 *v4; // rax
  void (__fastcall *v5)(__int64, __int128 *, __int128 *, __int128 *, char *); // r10
  __int128 *v6; // rax
  void (__fastcall *v7)(__int64, __int128 *, __int128 *, __int128 *, char *); // r10
  __int128 v8; // [rsp+38h] [rbp-39h] BYREF
  _DWORD v9[4]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v10; // [rsp+58h] [rbp-19h] BYREF
  __int128 v11; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v12[2]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v13[16]; // [rsp+88h] [rbp+17h] BYREF
  _QWORD v14[4]; // [rsp+98h] [rbp+27h] BYREF

  v12[1] = -2LL;
  v9[0] = 0;
  v8 = *(_OWORD *)&off_18029FA50;
  v11 = *(_OWORD *)&off_18029FA30;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v11, (const void **)&v8, v9);
  std::wstring::wstring((__int64)v14, (const void **)&off_18029FA40);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v14, 1);
  v12[0] = 0LL;
  *(_QWORD *)&v8 = L"Initialize";
  *((_QWORD *)&v8 + 1) = 10LL;
  v2 = *(_QWORD *)qword_1803864A0;
  v11 = v8;
  *(_QWORD *)&v8 = L"Microsoft.Utc.UtcManagedInterop";
  *((_QWORD *)&v8 + 1) = 31LL;
  v10 = *(_OWORD *)*((_QWORD *)this + 41);
  (*(void (__fastcall **)(__int64, __int128 *, __int128 *, __int128 *, _QWORD *))(v2 + 16))(
    qword_1803864A0,
    &v10,
    &v8,
    &v11,
    v12);
  v3 = v14;
  if ( v14[3] >= 8uLL )
    v3 = (_QWORD *)v14[0];
  ((void (__fastcall *)(void *(__fastcall *)(const wchar_t *), _QWORD *, _QWORD))v12[0])(
    Microsoft::Diagnostics::UtcManaged::Api_GetApiByName,
    v3,
    v9[0]);
  v4 = (__int128 *)sz_wstring_view::sz_wstring_view((sz_wstring_view *)v13, (const wchar_t (*)[17])L"ProcessNextEvent");
  v5 = *(void (__fastcall **)(__int64, __int128 *, __int128 *, __int128 *, char *))(*(_QWORD *)qword_1803864A0 + 16LL);
  v10 = *v4;
  *(_QWORD *)&v8 = L"Microsoft.Utc.UtcManagedInterop";
  *((_QWORD *)&v8 + 1) = 31LL;
  v11 = v8;
  v8 = *(_OWORD *)*((_QWORD *)this + 41);
  v5(qword_1803864A0, &v8, &v11, &v10, (char *)this + 240);
  v6 = (__int128 *)sz_wstring_view::sz_wstring_view((sz_wstring_view *)v13, (const wchar_t (*)[17])L"LoadPluginModule");
  v7 = *(void (__fastcall **)(__int64, __int128 *, __int128 *, __int128 *, char *))(*(_QWORD *)qword_1803864A0 + 16LL);
  v10 = *v6;
  *(_QWORD *)&v8 = L"Microsoft.Utc.UtcManagedInterop";
  *((_QWORD *)&v8 + 1) = 31LL;
  v11 = v8;
  v8 = *(_OWORD *)*((_QWORD *)this + 41);
  v7(qword_1803864A0, &v8, &v11, &v10, (char *)this + 248);
  *(_QWORD *)&v8 = L"NotifyTimerExpiry";
  *((_QWORD *)&v8 + 1) = 17LL;
  v10 = v8;
  Microsoft::Diagnostics::UtcManaged::CreateDelegate<void (*)(void)>((__int64)this, &v10, (__int64)this + 256);
  *(_QWORD *)&v8 = L"BeginShutdown";
  *((_QWORD *)&v8 + 1) = 13LL;
  v10 = v8;
  Microsoft::Diagnostics::UtcManaged::CreateDelegate<void (*)(void)>((__int64)this, &v10, (__int64)this + 264);
  std::wstring::_Tidy_deallocate((__int64)v14);
}
