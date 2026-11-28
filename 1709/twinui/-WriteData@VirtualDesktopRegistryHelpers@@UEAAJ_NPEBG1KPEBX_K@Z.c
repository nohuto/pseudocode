/*
 * XREFs of ?WriteData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEBX_K@Z @ 0x180445950
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopRegistryHelpers::WriteData(
        VirtualDesktopRegistryHelpers *this,
        bool persistent,
        const wchar_t *keyName,
        const wchar_t *valueName,
        DWORD type,
        BYTE *data,
        unsigned __int64 dataSize)
{
  __int64 v10; // rax
  HKEY__ *m_ptr; // rbx
  unsigned int KeyW; // eax
  unsigned int v13; // edx
  unsigned int v14; // ebx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > openedKey; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v16 = -2LL;
  if ( persistent )
  {
    v10 = 24LL;
  }
  else
  {
    if ( !this->m_sessionKey.m_ptr )
      return 0LL;
    v10 = 16LL;
  }
  m_ptr = *(HKEY__ **)((char *)&this->__vftable + v10);
  openedKey.m_ptr = 0LL;
  if ( keyName )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &openedKey,
      0LL);
    KeyW = RegCreateKeyW(m_ptr, keyName, &openedKey.m_ptr);
    if ( KeyW )
    {
      v13 = 80;
      goto LABEL_12;
    }
    m_ptr = openedKey.m_ptr;
  }
  KeyW = RegSetValueExW(m_ptr, valueName, 0, type, data, dataSize);
  if ( !KeyW )
  {
    v14 = 0;
    goto LABEL_14;
  }
  v13 = 87;
LABEL_12:
  v14 = wil::details::in1diag3::Return_Win32(
          retaddr,
          v13,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
          (const char *)KeyW);
LABEL_14:
  if ( openedKey.m_ptr )
    RegCloseKey(openedKey.m_ptr);
  return v14;
}
