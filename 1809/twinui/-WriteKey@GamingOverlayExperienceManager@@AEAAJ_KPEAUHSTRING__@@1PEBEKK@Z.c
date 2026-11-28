/*
 * XREFs of ?WriteKey@GamingOverlayExperienceManager@@AEAAJ_KPEAUHSTRING__@@1PEBEKK@Z @ 0x18023C418
 * Callers:
 *     ?WriteKeyDWord@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@1K@Z @ 0x18023C550 (-WriteKeyDWord@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@1K@Z.c)
 *     ?WriteKeyString@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@11@Z @ 0x18023C5B0 (-WriteKeyString@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@11@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180024394 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800250E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GamingOverlayExperienceManager::WriteKey(
        GamingOverlayExperienceManager *this,
        HKEY a2,
        HSTRING a3,
        HSTRING a4,
        BYTE *lpData,
        DWORD cbData,
        DWORD dwType)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  HKEY v13; // rbx
  const WCHAR *v14; // rax
  unsigned int v15; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HKEY hKey; // [rsp+70h] [rbp+8h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  v11 = RegCreateKeyExW(a2, StringRawBuffer, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( v11 )
  {
    v12 = 1971LL;
LABEL_5:
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v12,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)v11);
    goto LABEL_7;
  }
  v13 = hKey;
  v14 = WindowsGetStringRawBuffer(a4, 0LL);
  v11 = RegSetValueExW(v13, v14, 0, dwType, lpData, cbData);
  if ( v11 )
  {
    v12 = 1979LL;
    goto LABEL_5;
  }
  v15 = 0;
LABEL_7:
  if ( hKey )
    RegCloseKey(hKey);
  return v15;
}
