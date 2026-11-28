/*
 * XREFs of ?QueryKey@GamingOverlayExperienceManager@@AEAAJ_KPEAUHSTRING__@@1PEAEPEAK3@Z @ 0x180252F9C
 * Callers:
 *     ?QueryKeyDWord@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@1PEAK@Z @ 0x1802530C0 (-QueryKeyDWord@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@1PEAK@Z.c)
 *     ?QueryKeyString@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@1PEAPEAU2@@Z @ 0x1802531C0 (-QueryKeyString@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@1PEAPEAU2@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003B144 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003C110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::QueryKey(
        GamingOverlayExperienceManager *this,
        HKEY a2,
        HSTRING a3,
        HSTRING a4,
        unsigned __int8 *lpData,
        unsigned int *lpcbData,
        unsigned int *lpType)
{
  const WCHAR *StringRawBuffer; // rdx
  unsigned __int32 Value; // eax
  __int64 v12; // rdx
  HKEY v13; // rbx
  const WCHAR *v14; // rax
  unsigned int v15; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  Value = RegOpenKeyExW(a2, StringRawBuffer, 0, 0x20019u, &hKey);
  if ( Value )
  {
    v12 = 1945LL;
LABEL_5:
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v12,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)Value);
    goto LABEL_7;
  }
  v13 = hKey;
  v14 = WindowsGetStringRawBuffer(a4, 0LL);
  Value = RegQueryValueExW(v13, v14, 0LL, lpType, lpData, lpcbData);
  if ( Value )
  {
    v12 = 1953LL;
    goto LABEL_5;
  }
  v15 = 0;
LABEL_7:
  if ( hKey )
    RegCloseKey(hKey);
  return v15;
}
