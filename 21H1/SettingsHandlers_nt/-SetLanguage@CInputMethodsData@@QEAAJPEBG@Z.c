/*
 * XREFs of ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x1800FC9A8
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F10C0 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F1AF0 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800312E8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CInputMethodsData::SetLanguage(CInputMethodsData *this, const unsigned __int16 *a2)
{
  int v3; // edi
  HMODULE Library; // rax
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  CSelectedInputMethodsData *v7; // rbx
  void *v8; // rcx
  __int64 *v9; // rbx
  HMODULE v10; // rcx

  v3 = 0;
  if ( !Source || !*Source || CompareStringOrdinal(Source, -1, (LPCWCH)a2, -1, 1) != 2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&Source,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 && !qword_180393878 )
    {
      Library = LoadLibraryExW(L"input.dll", 0LL, 0);
      qword_180393878 = (__int64)Library;
      if ( Library )
        qword_180393880 = (__int64)GetProcAddress(Library, (LPCSTR)0x74);
      if ( qword_180393888 )
      {
        CoTaskMemFree(qword_180393888);
        qword_180393888 = 0LL;
      }
      xmmword_180393890 = (__int128)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_IMETileContent",
        &qword_180393888,
        v5);
      if ( xmmword_1803938A0 )
      {
        CoTaskMemFree(xmmword_1803938A0);
        xmmword_1803938A0 = 0LL;
      }
      *(&xmmword_1803938A0 + 1) = (unsigned __int16 *)-1LL;
      qword_1803938B0 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_DesktopIMETileContent",
        &xmmword_1803938A0,
        v6);
    }
  }
  v7 = xmmword_180393860;
  xmmword_180393860 = 0LL;
  if ( v7 )
  {
    v8 = (void *)*((_QWORD *)v7 + 130);
    if ( v8 )
    {
      operator delete(v8);
      *((_QWORD *)v7 + 130) = 0LL;
      *((_QWORD *)v7 + 131) = 0LL;
      *((_QWORD *)v7 + 132) = 0LL;
    }
    operator delete(v7);
  }
  v9 = (__int64 *)*(&xmmword_180393860 + 1);
  *(&xmmword_180393860 + 1) = 0LL;
  if ( v9 )
  {
    std::vector<std::wstring>::_Tidy(v9 + 70);
    std::vector<std::wstring>::_Tidy(v9 + 67);
    v10 = (HMODULE)v9[66];
    if ( v10 )
      FreeLibrary(v10);
    operator delete(v9);
  }
  return (unsigned int)v3;
}
