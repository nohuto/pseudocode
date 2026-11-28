/*
 * XREFs of ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800A54BC
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180017BBC (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x18009FDC8 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800A281C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(__int64 a1, _OWORD *a2)
{
  wchar_t **v4; // rax
  __int128 v5; // xmm6
  __int64 v6; // r8
  const char *v7; // r9
  _QWORD *appended; // rax
  _QWORD *v9; // r8
  const char *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // r8
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rax
  const wchar_t *v19; // rdx
  __int128 v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+30h] [rbp-50h]
  __int128 Src; // [rsp+38h] [rbp-48h] BYREF
  __m128i si128; // [rsp+48h] [rbp-38h]

  v22 = -2LL;
  *(_QWORD *)&v21 = a2;
  v4 = &off_18029F1F0;
  if ( *(_WORD *)(a1 + 6) )
    v4 = &off_180296E38;
  v5 = *(_OWORD *)v4;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v21 = v5;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v21, v6, v7);
  v9 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
  v11 = a1 + 72;
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v11 = *(_QWORD *)(a1 + 72);
  v12 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)&v21 = v11;
  *((_QWORD *)&v21 + 1) = v12;
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, (__int64)&v21, (__int64)v9, v10);
  v14 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)L".");
  v16 = a1 + 104;
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v16 = *(_QWORD *)(a1 + 104);
  v17 = *(_QWORD *)(a1 + 120);
  *(_QWORD *)&v21 = v16;
  *((_QWORD *)&v21 + 1) = v17;
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, (__int64)&v21, (__int64)v14, v15);
  v19 = L".xml";
  if ( *(_WORD *)(a1 + 6) )
    v19 = L".json";
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)v19);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
