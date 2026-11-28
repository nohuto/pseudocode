/*
 * XREFs of ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x180146A80
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F1E0 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18013FB60 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0BE4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180121F34 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180121F68 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CInputMethodsData::SetLanguage(CInputMethodsData *this, char *a2)
{
  int v3; // ebx
  HMODULE Library; // rax
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  CSelectedInputMethodsData *v7; // rcx
  HMODULE *v8; // rcx

  v3 = 0;
  if ( !qword_180369A08 || !*qword_180369A08 || CompareStringOrdinal(qword_180369A08, -1, (LPCWCH)a2, -1, 1) != 2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&qword_180369A08,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 && !*((_QWORD *)&xmmword_180369A30 + 1) )
    {
      Library = LoadLibraryExW(L"input.dll", 0LL, 0);
      *((_QWORD *)&xmmword_180369A30 + 1) = Library;
      if ( Library )
        *(_QWORD *)&xmmword_180369A40 = GetProcAddress(Library, (LPCSTR)0x74);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&xmmword_180369A40 + 8);
      xmmword_180369A50 = (__int128)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_IMETileContent",
        (STRSAFE_LPWSTR *)&xmmword_180369A40 + 1,
        v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&xmmword_180369A60);
      *((_QWORD *)&xmmword_180369A60 + 1) = -1LL;
      qword_180369A70 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_DesktopIMETileContent",
        (STRSAFE_LPWSTR *)&xmmword_180369A60,
        v6);
    }
  }
  v7 = xmmword_180369A20;
  xmmword_180369A20 = 0LL;
  if ( v7 )
    CSelectedInputMethodsData::`scalar deleting destructor'(v7);
  v8 = (HMODULE *)*(&xmmword_180369A20 + 1);
  *(&xmmword_180369A20 + 1) = 0LL;
  if ( v8 )
    CSupportedInputMethodsData::`scalar deleting destructor'(v8);
  return (unsigned int)v3;
}
