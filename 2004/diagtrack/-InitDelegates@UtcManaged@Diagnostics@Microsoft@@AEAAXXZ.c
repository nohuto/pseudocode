/*
 * XREFs of ?InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DEA28
 * Callers:
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18018A038 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$?0$0BB@@sz_wstring_view@@QEAA@AEAY0BB@$$CB_W@Z @ 0x1801DD220 (--$-0$0BB@@sz_wstring_view@@QEAA@AEAY0BB@$$CB_W@Z.c)
 *     ??$CreateDelegate@P6AXXZ@UtcManaged@Diagnostics@Microsoft@@AEAAXVsz_wstring_view@@AEAP6AXXZ@Z @ 0x1801DD298 (--$CreateDelegate@P6AXXZ@UtcManaged@Diagnostics@Microsoft@@AEAAXVsz_wstring_view@@AEAP6AXXZ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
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
  __int128 v8; // [rsp+38h] [rbp-29h] BYREF
  _DWORD v9[4]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v10; // [rsp+58h] [rbp-9h] BYREF
  __int128 v11; // [rsp+68h] [rbp+7h] BYREF
  void (__fastcall *v12)(void *(__fastcall *)(const wchar_t *), _QWORD *, _QWORD); // [rsp+78h] [rbp+17h] BYREF
  _BYTE v13[16]; // [rsp+80h] [rbp+1Fh] BYREF
  _QWORD v14[4]; // [rsp+90h] [rbp+2Fh] BYREF

  v9[0] = 0;
  v8 = *(_OWORD *)&off_1802DA290;
  v10 = *(_OWORD *)&off_1802DA2B0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v10, &v8, v9);
  std::wstring::wstring(v14, (__m128i *)&off_1802DA2A0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v14, 1);
  v12 = 0LL;
  *(_QWORD *)&v10 = L"Initialize";
  *((_QWORD *)&v10 + 1) = 10LL;
  v2 = *(_QWORD *)qword_180382AC8;
  *(_QWORD *)&v8 = L"Microsoft.Utc.UtcManagedInterop";
  *((_QWORD *)&v8 + 1) = 31LL;
  v11 = *(_OWORD *)*((_QWORD *)this + 41);
  (*(void (__fastcall **)(__int64, __int128 *, __int128 *, __int128 *, void (__fastcall **)(void *(__fastcall *)(const wchar_t *), _QWORD *, _QWORD)))(v2 + 24))(
    qword_180382AC8,
    &v11,
    &v8,
    &v10,
    &v12);
  v3 = v14;
  if ( v14[3] >= 8uLL )
    v3 = (_QWORD *)v14[0];
  v12(Microsoft::Diagnostics::UtcManaged::Api_GetApiByName, v3, v9[0]);
  v4 = (__int128 *)sz_wstring_view::sz_wstring_view((sz_wstring_view *)v13, (const wchar_t (*)[17])L"ProcessNextEvent");
  v5 = *(void (__fastcall **)(__int64, __int128 *, __int128 *, __int128 *, char *))(*(_QWORD *)qword_180382AC8 + 24LL);
  *(_QWORD *)&v8 = L"Microsoft.Utc.UtcManagedInterop";
  *((_QWORD *)&v8 + 1) = 31LL;
  v11 = *v4;
  v10 = *(_OWORD *)*((_QWORD *)this + 41);
  v5(qword_180382AC8, &v10, &v8, &v11, (char *)this + 240);
  v6 = (__int128 *)sz_wstring_view::sz_wstring_view((sz_wstring_view *)v13, (const wchar_t (*)[17])L"LoadPluginModule");
  v7 = *(void (__fastcall **)(__int64, __int128 *, __int128 *, __int128 *, char *))(*(_QWORD *)qword_180382AC8 + 24LL);
  *(_QWORD *)&v8 = L"Microsoft.Utc.UtcManagedInterop";
  *((_QWORD *)&v8 + 1) = 31LL;
  v11 = *v6;
  v10 = *(_OWORD *)*((_QWORD *)this + 41);
  v7(qword_180382AC8, &v10, &v8, &v11, (char *)this + 248);
  *(_QWORD *)&v8 = L"NotifyTimerExpiry";
  *((_QWORD *)&v8 + 1) = 17LL;
  v11 = v8;
  Microsoft::Diagnostics::UtcManaged::CreateDelegate<void (*)(void)>((__int64)this, &v11, (__int64)this + 256);
  *(_QWORD *)&v8 = L"BeginShutdown";
  *((_QWORD *)&v8 + 1) = 13LL;
  v11 = v8;
  Microsoft::Diagnostics::UtcManaged::CreateDelegate<void (*)(void)>((__int64)this, &v11, (__int64)this + 264);
  std::wstring::_Tidy_deallocate((__int64)v14);
}
