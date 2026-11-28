/*
 * XREFs of ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x1800FE648
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F2D60 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F3790 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180036F08 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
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
    if ( v3 >= 0 && !qword_1803948B8 )
    {
      Library = LoadLibraryExW(L"input.dll", 0LL, 0);
      qword_1803948B8 = (__int64)Library;
      if ( Library )
        qword_1803948C0 = (__int64)GetProcAddress(Library, (LPCSTR)0x74);
      if ( qword_1803948C8 )
      {
        CoTaskMemFree(qword_1803948C8);
        qword_1803948C8 = 0LL;
      }
      xmmword_1803948D0 = (__int128)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_IMETileContent",
        &qword_1803948C8,
        v5);
      if ( xmmword_1803948E0 )
      {
        CoTaskMemFree(xmmword_1803948E0);
        xmmword_1803948E0 = 0LL;
      }
      *(&xmmword_1803948E0 + 1) = (unsigned __int16 *)-1LL;
      qword_1803948F0 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_DesktopIMETileContent",
        &xmmword_1803948E0,
        v6);
    }
  }
  v7 = xmmword_1803948A0;
  xmmword_1803948A0 = 0LL;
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
  v9 = (__int64 *)*(&xmmword_1803948A0 + 1);
  *(&xmmword_1803948A0 + 1) = 0LL;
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
