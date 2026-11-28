/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180150440
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x18007B344 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180093944 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0UDPEngine@CHX_MTF_DS@@QEAA@II@Z @ 0x18012F638 (--0UDPEngine@CHX_MTF_DS@@QEAA@II@Z.c)
 *     ?_Tidy@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAXXZ @ 0x180130A68 (-_Tidy@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAXXZ.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z @ 0x180141FA4 (-Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H0H@Z @ 0x18025A648 (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H0.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting *this,
        HWND a2)
{
  __int64 v3; // rax
  _WORD *v4; // rbx
  int v5; // edi
  CHX_MTF_DS::UDPEngine *v6; // rax
  CHX_MTF_DS::UDPEngine *v7; // rdi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  unsigned int v13; // r15d
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int16 *v16; // rcx
  __int64 v17; // rax
  char *v18; // r9
  unsigned __int16 v19; // r8
  unsigned __int16 *v20; // rax
  struct CHX_MTF_DS::UDPEntry *v21; // rbx
  struct CHX_MTF_DS::UDPEntry *v22; // r14
  int v23; // ebx
  unsigned __int16 **v24; // r8
  int ResourceStringById; // eax
  unsigned __int16 **v27; // r8
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  __int64 v33; // rcx
  unsigned __int16 *v34; // rax
  __int64 v35; // rax
  __int64 v36; // r8
  unsigned __int16 *v37; // rcx
  __int64 v38; // rax
  char *v39; // r9
  unsigned __int16 v40; // dx
  unsigned __int16 *v41; // rax
  int v42; // eax
  unsigned int v43; // ebx
  _FILETIME FileTime; // [rsp+30h] [rbp-5A8h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-5A0h] BYREF
  __int64 v46; // [rsp+40h] [rbp-598h]
  __int64 v47; // [rsp+48h] [rbp-590h]
  struct CHX_MTF_DS::UDPEntry *v48[2]; // [rsp+50h] [rbp-588h] BYREF
  __int64 v49; // [rsp+60h] [rbp-578h]
  __int64 v50; // [rsp+68h] [rbp-570h]
  CHX_MTF_DS::UDPEngine *v51; // [rsp+70h] [rbp-568h]
  void *v52[4]; // [rsp+78h] [rbp-560h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp-540h] BYREF
  KNOWNFOLDERID rfid; // [rsp+B8h] [rbp-520h] BYREF
  __m128i si128; // [rsp+C8h] [rbp-510h] BYREF
  void *v56[5]; // [rsp+D8h] [rbp-500h] BYREF
  void *v57[16]; // [rsp+100h] [rbp-4D8h] BYREF
  unsigned __int16 Src[264]; // [rsp+180h] [rbp-458h] BYREF
  unsigned __int16 v59[264]; // [rsp+390h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+0h]

  v50 = -2LL;
  v3 = *((_QWORD *)this + 32);
  v4 = *(_WORD **)(v3 + 232);
  v5 = *(_DWORD *)(v3 + 248);
  std::wstring::wstring(v52, *(_WORD **)(v3 + 240));
  std::wstring::wstring(&SystemTime, v4);
  CHX_MTF_DS::UDPEntry::UDPEntry(v57, &SystemTime, (unsigned int)(v5 + 1), v52);
  std::wstring::_Tidy((void **)&SystemTime, 1, 0LL);
  std::wstring::_Tidy(v52, 1, 0LL);
  v6 = (CHX_MTF_DS::UDPEngine *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  FileTime = (_FILETIME)v6;
  if ( v6 )
    v7 = CHX_MTF_DS::UDPEngine::UDPEngine(v6);
  else
    v7 = 0LL;
  v51 = v7;
  memset_0(Src, 0, 0x208uLL);
  rfid = FOLDERID_RoamingAppData;
  ppszPath = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v46 = -1LL;
  v47 = -1LL;
  v8 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7626LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
LABEL_63:
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v57);
    return v9;
  }
  v10 = StringCchCatW(Src, 260LL, (size_t *)ppszPath);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7627LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    goto LABEL_63;
  }
  v11 = 260LL;
  v12 = Src;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v13 = -2147024809;
  v9 = -2147024809;
  if ( v11 )
  {
    v9 = 0;
    v14 = 260 - v11;
  }
  else
  {
    v14 = 0LL;
  }
  if ( !v11 )
    goto LABEL_61;
  v15 = 260 - v14;
  v16 = &Src[v14];
  if ( v14 != 260 )
  {
    v17 = 2147483646LL;
    v18 = (char *)((char *)L"\\Microsoft\\InputMethod\\Chs\\ChsPinyinEUDPv1.lex" - (char *)v16);
    do
    {
      if ( !v17 )
        break;
      v19 = *(_WORD *)&v18[(_QWORD)v16];
      if ( !v19 )
        break;
      *v16++ = v19;
      --v17;
      --v15;
    }
    while ( v15 );
  }
  v20 = v16 - 1;
  if ( v15 )
    v20 = v16;
  *v20 = 0;
  v9 = -2147024774;
  if ( !v15 )
  {
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7628LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    goto LABEL_63;
  }
  std::wstring::wstring(v52, Src);
  CHX_MTF_DS::UDPEngine::LoadUDPLexicon((__int64)v7, v52, 0);
  std::wstring::_Tidy(v52, 1, 0LL);
  *(_OWORD *)v48 = 0LL;
  v49 = 0LL;
  (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, struct CHX_MTF_DS::UDPEntry **))(*(_QWORD *)v7 + 72LL))(v7, v48);
  v21 = v48[0];
  v22 = v48[1];
  while ( v21 != v22 )
  {
    if ( !CHX_MTF_DS::UDPEntry::Equals((CHX_MTF_DS::UDPEntry *)v57, v21) )
      goto LABEL_33;
    *((_DWORD *)v21 + 27) = 1;
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
    {
      *((_DWORD *)v21 + 28) = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
LABEL_33:
      v21 = (struct CHX_MTF_DS::UDPEntry *)((char *)v21 + 120);
    }
    else
    {
      *((_DWORD *)v21 + 28) = 0;
      v21 = (struct CHX_MTF_DS::UDPEntry *)((char *)v21 + 120);
    }
  }
  std::wstring::wstring(v52, Src);
  v23 = (*(__int64 (__fastcall **)(CHX_MTF_DS::UDPEngine *, struct CHX_MTF_DS::UDPEntry **, void **))(*(_QWORD *)v7 + 120LL))(
          v7,
          v48,
          v52);
  std::wstring::_Tidy(v52, 1, 0LL);
  if ( v23 >= 0 )
  {
    *(_QWORD *)&SystemTime.wYear = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPDeleteOperationDescription",
                           (STRSAFE_LPWSTR *)&SystemTime,
                           v24);
    v28 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      FileTime = 0LL;
      v29 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPOperationSucceedDescription",
              (STRSAFE_LPWSTR *)&FileTime,
              v27);
      v30 = v29;
      if ( v29 >= 0 )
      {
        memset_0(v59, 0, 0x208uLL);
        v31 = StringCchCatW(v59, 260LL, *(size_t **)&SystemTime.wYear);
        v32 = v31;
        if ( v31 >= 0 )
        {
          v33 = 260LL;
          v34 = v59;
          do
          {
            if ( !*v34 )
              break;
            ++v34;
            --v33;
          }
          while ( v33 );
          if ( v33 )
          {
            v13 = 0;
            v35 = 260 - v33;
          }
          else
          {
            v35 = 0LL;
          }
          if ( !v33 )
            goto LABEL_60;
          v36 = 260 - v35;
          v37 = &v59[v35];
          if ( v35 != 260 )
          {
            v38 = 2147483646LL;
            v39 = (char *)((char *)L" " - (char *)v37);
            do
            {
              if ( !v38 )
                break;
              v40 = *(_WORD *)&v39[(_QWORD)v37];
              if ( !v40 )
                break;
              *v37++ = v40;
              --v38;
              --v36;
            }
            while ( v36 );
          }
          v41 = v37 - 1;
          if ( v36 )
            v41 = v37;
          *v41 = 0;
          v13 = -2147024774;
          if ( v36 )
          {
            v42 = StringCchCatW(v59, 260LL, *(size_t **)&FileTime);
            v43 = v42;
            if ( v42 >= 0 )
            {
              *(_BYTE *)(*((_QWORD *)this + 32) + 176LL) = 1;
              *(_BYTE *)(*((_QWORD *)this + 32) + 177LL) = 0;
              *(_QWORD *)(*((_QWORD *)this + 32) + 184LL) = &Environment;
              *(_QWORD *)(*((_QWORD *)this + 32) + 192LL) = v59;
              si128 = _mm_load_si128((const __m128i *)&_xmm);
              v56[3] = (void *)7;
              v56[2] = 0LL;
              LOWORD(v56[0]) = 0;
              FileTime = (_FILETIME)&si128;
              SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
                (__int64)&g_CHSPinyinIMELogicSingleton,
                &FileTime);
              std::wstring::_Tidy(v56, 1, 0LL);
              std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v48);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v57);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                7651LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)(unsigned int)v42);
              std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v48);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v57);
              return v43;
            }
          }
          else
          {
LABEL_60:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              7650LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)v13);
            std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v48);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v57);
            return v13;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            7649LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v31);
          std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v48);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v57);
          return v32;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7647LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v29);
        std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v48);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v57);
        return v30;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        7645LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)ResourceStringById);
      std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v48);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v57);
      return v28;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7643LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v23);
    std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v48);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v57);
    return (unsigned int)v23;
  }
}
