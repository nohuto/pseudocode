/*
 * XREFs of ?WriteKey@GamingOverlayExperienceManager@@AEAAJ_KPEAUHSTRING__@@1PEBEKK@Z @ 0x180257410
 * Callers:
 *     ?WriteKeyDWord@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@1K@Z @ 0x180257550 (-WriteKeyDWord@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@1K@Z.c)
 *     ?WriteKeyString@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@11@Z @ 0x1802575B0 (-WriteKeyString@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@11@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::WriteKey(
        GamingOverlayExperienceManager *this,
        HKEY hkey,
        HSTRING path,
        HSTRING keyName,
        BYTE *regValue,
        DWORD regValueSize,
        DWORD regValueType)
{
  const WCHAR *StringRawBuffer; // rdx
  unsigned int Key; // eax
  unsigned int v12; // edx
  HKEY__ *m_ptr; // rbx
  const WCHAR *v14; // rax
  unsigned int v15; // ebx
  void *retaddr; // [rsp+68h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > regFullKey; // [rsp+70h] [rbp+8h] BYREF

  regFullKey.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &regFullKey,
    0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(path, 0LL);
  Key = RegCreateKeyExW(hkey, StringRawBuffer, 0, 0LL, 0, 0x20006u, 0LL, &regFullKey.m_ptr, 0LL);
  if ( Key )
  {
    v12 = 1973;
LABEL_5:
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            v12,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)Key);
    goto LABEL_7;
  }
  m_ptr = regFullKey.m_ptr;
  v14 = WindowsGetStringRawBuffer(keyName, 0LL);
  Key = RegSetValueExW(m_ptr, v14, 0, regValueType, regValue, regValueSize);
  if ( Key )
  {
    v12 = 1981;
    goto LABEL_5;
  }
  v15 = 0;
LABEL_7:
  if ( regFullKey.m_ptr )
    RegCloseKey(regFullKey.m_ptr);
  return v15;
}
