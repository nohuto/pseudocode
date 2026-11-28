/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801420B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800489D8 (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x180078264 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008E678 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0UDPEngine@CHX_MTF_DS@@QEAA@II@Z @ 0x1801235C0 (--0UDPEngine@CHX_MTF_DS@@QEAA@II@Z.c)
 *     ?_Tidy@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAXXZ @ 0x1801249E4 (-_Tidy@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *this,
        HWND a2)
{
  unsigned int v2; // edi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int16 *v12; // rcx
  __int64 v13; // rax
  char *v14; // r9
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // rax
  CHX_MTF_DS::UDPEngine *v17; // rax
  CHX_MTF_DS::UDPEngine *v18; // r14
  _DWORD *v19; // rsi
  _DWORD *i; // rbx
  int v21; // ebx
  unsigned __int16 **v22; // r8
  unsigned __int16 *v23; // r15
  __int64 v24; // rdx
  int ResourceStringById; // eax
  unsigned __int16 **v26; // r8
  unsigned __int64 v27; // r9
  int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  unsigned __int16 *v31; // rax
  __int64 v32; // rax
  __int64 v33; // r8
  unsigned __int16 *v34; // rcx
  __int64 v35; // rax
  char *v36; // r9
  unsigned __int16 v37; // dx
  unsigned __int16 *v38; // rax
  int v39; // eax
  _FILETIME FileTime; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v42; // [rsp+30h] [rbp-D8h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+40h] [rbp-C8h]
  __int64 v45; // [rsp+48h] [rbp-C0h]
  __int128 v46; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A8h]
  __int64 v48; // [rsp+68h] [rbp-A0h]
  CHX_MTF_DS::UDPEngine *v49; // [rsp+70h] [rbp-98h]
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-90h] BYREF
  KNOWNFOLDERID rfid; // [rsp+98h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-60h] BYREF
  void *v53[4]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 Src[264]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v55[264]; // [rsp+2E8h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+530h] [rbp+428h]

  v48 = -2LL;
  v42 = (unsigned __int16 *)this;
  memset_0(Src, 0, 0x208uLL);
  rfid = FOLDERID_RoamingAppData;
  v2 = 0;
  ppszPath = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v44 = -1LL;
  v45 = -1LL;
  v3 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 7633LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)v5);
    v2 = v4;
    goto LABEL_59;
  }
  v7 = StringCchCatW(Src, 260LL, (size_t *)ppszPath);
  v4 = v7;
  if ( v7 < 0 )
  {
    v5 = (unsigned int)v7;
    v6 = 7634LL;
    goto LABEL_58;
  }
  v8 = 260LL;
  v9 = Src;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  v4 = -2147024809;
  if ( v8 )
    v4 = 0;
  v10 = 260 - v8;
  if ( !v8 )
    goto LABEL_57;
  v11 = v8;
  v12 = &Src[v10];
  if ( v10 != 260 )
  {
    v13 = 2147483646LL;
    v14 = (char *)((char *)L"\\Microsoft\\InputMethod\\Chs\\ChsPinyinEUDPv1.lex" - (char *)v12);
    do
    {
      if ( !v13 )
        break;
      v15 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v14);
      if ( !v15 )
        break;
      *v12++ = v15;
      --v13;
      --v11;
    }
    while ( v11 );
  }
  v16 = v12 - 1;
  if ( v11 )
    v16 = v12;
  *v16 = 0;
  v4 = -2147024774;
  if ( !v11 )
  {
LABEL_57:
    v5 = v4;
    v6 = 7635LL;
    goto LABEL_58;
  }
  v17 = (CHX_MTF_DS::UDPEngine *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  FileTime = (_FILETIME)v17;
  if ( v17 )
    v18 = CHX_MTF_DS::UDPEngine::UDPEngine(v17);
  else
    v18 = 0LL;
  v49 = v18;
  std::wstring::wstring(&SystemTime, Src);
  CHX_MTF_DS::UDPEngine::LoadUDPLexicon((__int64)v18, (__int64)&SystemTime, 0);
  std::wstring::_Tidy((void **)&SystemTime, 1, 0LL);
  v46 = 0LL;
  v47 = 0LL;
  (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, __int128 *))(*(_QWORD *)v18 + 72LL))(v18, &v46);
  v19 = (_DWORD *)*((_QWORD *)&v46 + 1);
  for ( i = (_DWORD *)(v46 + 112); i - 28 != v19; i += 30 )
  {
    *(i - 1) = 1;
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
      *i = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
    else
      *i = 0;
  }
  std::wstring::wstring(&SystemTime, Src);
  v21 = (*(__int64 (__fastcall **)(CHX_MTF_DS::UDPEngine *, __int128 *, _SYSTEMTIME *))(*(_QWORD *)v18 + 120LL))(
          v18,
          &v46,
          &SystemTime);
  std::wstring::_Tidy((void **)&SystemTime, 1, 0LL);
  v23 = v42;
  if ( v21 < 0 )
  {
    v24 = 7648LL;
LABEL_54:
    v27 = (unsigned int)v21;
    goto LABEL_55;
  }
  v42 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPClearOperationDescription",
                         &v42,
                         v22);
  v21 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v27 = (unsigned int)ResourceStringById;
    v24 = 7650LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)v27);
    v2 = v21;
    goto LABEL_56;
  }
  FileTime = 0LL;
  v28 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPOperationSucceedDescription",
          (STRSAFE_LPWSTR *)&FileTime,
          v26);
  v21 = v28;
  if ( v28 < 0 )
  {
    v27 = (unsigned int)v28;
    v24 = 7652LL;
    goto LABEL_55;
  }
  memset_0(v55, 0, 0x208uLL);
  v29 = StringCchCatW(v55, 260LL, (size_t *)v42);
  v21 = v29;
  if ( v29 < 0 )
  {
    v27 = (unsigned int)v29;
    v24 = 7654LL;
    goto LABEL_55;
  }
  v30 = 260LL;
  v31 = v55;
  do
  {
    if ( !*v31 )
      break;
    ++v31;
    --v30;
  }
  while ( v30 );
  v21 = -2147024809;
  if ( v30 )
    v21 = 0;
  v32 = 260 - v30;
  if ( !v30 )
    goto LABEL_53;
  v33 = v30;
  v34 = &v55[v32];
  if ( v32 != 260 )
  {
    v35 = 2147483646LL;
    v36 = (char *)((char *)L" " - (char *)v34);
    do
    {
      if ( !v35 )
        break;
      v37 = *(_WORD *)&v36[(_QWORD)v34];
      if ( !v37 )
        break;
      *v34++ = v37;
      --v35;
      --v33;
    }
    while ( v33 );
  }
  v38 = v34 - 1;
  if ( v33 )
    v38 = v34;
  *v38 = 0;
  v21 = -2147024774;
  if ( !v33 )
  {
LABEL_53:
    v24 = 7655LL;
    goto LABEL_54;
  }
  v39 = StringCchCatW(v55, 260LL, *(size_t **)&FileTime);
  v21 = v39;
  if ( v39 < 0 )
  {
    v27 = (unsigned int)v39;
    v24 = 7656LL;
    goto LABEL_55;
  }
  *(_BYTE *)(*((_QWORD *)v23 + 32) + 168LL) = 1;
  *(_BYTE *)(*((_QWORD *)v23 + 32) + 169LL) = 0;
  *(_QWORD *)(*((_QWORD *)v23 + 32) + 176LL) = &PreviousValue;
  *(_QWORD *)(*((_QWORD *)v23 + 32) + 184LL) = v55;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v53[3] = (void *)7;
  v53[2] = 0LL;
  LOWORD(v53[0]) = 0;
  FileTime = (_FILETIME)&si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    &FileTime);
  std::wstring::_Tidy(v53, 1, 0LL);
LABEL_56:
  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)&v46);
  (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v18)(v18, 1LL);
LABEL_59:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return v2;
}
