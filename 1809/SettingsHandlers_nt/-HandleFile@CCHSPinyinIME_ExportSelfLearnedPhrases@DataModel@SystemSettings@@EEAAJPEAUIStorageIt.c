/*
 * XREFs of ?HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x18014AB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180020330 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@$$QEA_N$$QEAPEBG@Z @ 0x18004A894 (--$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@ChsImeSettingsTrac.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?ExportFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@AEAAJPEBG0PEAW4ExportResultType@@@Z @ 0x18004F220 (-ExportFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@AEAAJPEBG0PEAW4Expo.c)
 *     ?GetResultString@ChsImeSettingsTraceLoggingTelemetry@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ExportResultType@@@Z @ 0x180050730 (-GetResultString@ChsImeSettingsTraceLoggingTelemetry@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG@Z @ 0x1800537E8 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x18005383C (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180093944 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B35D4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800B8670 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleFile(
        SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *this,
        struct Windows::Storage::IStorageItem *a2)
{
  int v3; // esi
  int v4; // ebx
  int v5; // r15d
  PCWSTR StringRawBuffer; // rax
  WCHAR *v7; // r14
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *v11; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  const WCHAR *v15; // rax
  SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *v16; // rcx
  int v17; // ecx
  _QWORD *ResultString; // rax
  _QWORD *v19; // rax
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  __m128i *p_si128; // [rsp+48h] [rbp-C0h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A8h]
  HSTRING string[2]; // [rsp+68h] [rbp-A0h] BYREF
  KNOWNFOLDERID rfid_8; // [rsp+78h] [rbp-90h] BYREF
  void *v29[4]; // [rsp+88h] [rbp-80h] BYREF
  void *Src[4]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+C8h] [rbp-40h] BYREF
  void *v32[4]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v33[264]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int16 v34[264]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+550h] [rbp+448h]

  string[1] = (HSTRING)-2LL;
  *((_DWORD *)this + 70) = 3;
  v3 = 3;
  LODWORD(v22) = 3;
  v4 = 3;
  v21 = 3;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageItem *, HSTRING *))(*(_QWORD *)a2 + 96LL))(
         a2,
         string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    v7 = (WCHAR *)StringRawBuffer;
    if ( StringRawBuffer )
    {
      if ( *StringRawBuffer )
      {
        memset_0(v33, 0, 0x208uLL);
        rfid_8 = FOLDERID_RoamingAppData;
        ppszPath = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        v25 = -1LL;
        v26 = -1LL;
        v8 = SHGetKnownFolderPath(&rfid_8, 0, 0LL, &ppszPath);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 6097LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v10,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v8);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&ppszPath);
          return v9;
        }
        v8 = StringCchCatW(v33, 260LL, (size_t *)ppszPath);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 6098LL;
          goto LABEL_18;
        }
        v8 = StringCchCatW(v33, 260LL, *((size_t **)this + 32));
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 6099LL;
          goto LABEL_18;
        }
        v8 = StringCchCatW(v33, 260LL, *((size_t **)this + 33));
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 6100LL;
          goto LABEL_18;
        }
        SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::ExportFile(
          v11,
          (const WCHAR *)v33,
          v7,
          (enum ExportResultType *)&v22);
        memset_0(v34, 0, 0x208uLL);
        v8 = StringCchCatW(v34, 260LL, (size_t *)ppszPath);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 6107LL;
          goto LABEL_18;
        }
        v8 = StringCchCatW(v34, 260LL, *((size_t **)this + 32));
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 6108LL;
          goto LABEL_18;
        }
        v8 = StringCchCatW(v34, 260LL, *((size_t **)this + 34));
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 6109LL;
          goto LABEL_18;
        }
        std::wstring::wstring(Src, v7);
        std::wstring::wstring(v29, L".");
        v14 = std::wstring::rfind((__int64)Src, v29, v13);
        if ( v14 == -1 )
          std::wstring::append(Src, (char *)L"Beta.dat");
        else
          std::wstring::replace((__int64)Src, v14, (__int64)v29[2]);
        v15 = (const WCHAR *)std::wstring::c_str(Src);
        SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::ExportFile(
          v16,
          (const WCHAR *)v34,
          v15,
          (enum ExportResultType *)&v21);
        v4 = v21;
        v3 = v22;
        if ( (_DWORD)v22 && v21 )
        {
          if ( (_DWORD)v22 == 2 || v21 == 2 || (_DWORD)v22 == 1 && v21 == 1 )
            *((_DWORD *)this + 70) = 2;
        }
        else
        {
          *((_DWORD *)this + 70) = 0;
        }
        std::wstring::~wstring(v29);
        std::wstring::~wstring(Src);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&ppszPath);
      }
    }
  }
  v17 = *((_DWORD *)this + 70);
  *((_BYTE *)this + 284) = v17 == 0;
  *((_BYTE *)this + 285) = v17 != 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v32[3] = (void *)7;
  v32[2] = 0LL;
  LOWORD(v32[0]) = 0;
  p_si128 = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    (_DWORD **)&p_si128);
  ResultString = ChsImeSettingsTraceLoggingTelemetry::GetResultString(v29, v3);
  *(_QWORD *)&rfid_8.Data1 = std::wstring::c_str(ResultString);
  LOBYTE(v20) = v3 == 0;
  LODWORD(v22) = 1;
  v21 = 0;
  LODWORD(p_si128) = 0;
  ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked<enum ImeId,enum SettingItemType,enum SettingItemAction,bool,unsigned short const *>(
    (unsigned int *)&p_si128,
    (unsigned int *)&v21,
    (unsigned int *)&v22,
    (char *)&v20,
    &rfid_8);
  std::wstring::~wstring(v29);
  v19 = ChsImeSettingsTraceLoggingTelemetry::GetResultString(v29, v4);
  *(_QWORD *)&rfid_8.Data1 = std::wstring::c_str(v19);
  LOBYTE(v20) = v4 == 0;
  LODWORD(p_si128) = 1;
  LODWORD(v22) = 3;
  v21 = 0;
  ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked<enum ImeId,enum SettingItemType,enum SettingItemAction,bool,unsigned short const *>(
    (unsigned int *)&v21,
    (unsigned int *)&v22,
    (unsigned int *)&p_si128,
    (char *)&v20,
    &rfid_8);
  std::wstring::~wstring(v29);
  std::wstring::_Tidy(v32, 1, 0LL);
  return (unsigned int)v5;
}
