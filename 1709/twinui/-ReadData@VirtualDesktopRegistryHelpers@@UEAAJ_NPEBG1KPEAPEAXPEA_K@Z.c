/*
 * XREFs of ?ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z @ 0x18006AD80
 * Callers:
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x18006A240 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopRegistryHelpers::ReadData(
        VirtualDesktopRegistryHelpers *this,
        bool persistent,
        const wchar_t *keyName,
        const wchar_t *valueName,
        unsigned int type,
        void **data,
        unsigned __int64 *dataSize)
{
  void **v9; // r14
  unsigned __int64 *v10; // r15
  __int64 v11; // rsi
  HKEY v12; // rsi
  LSTATUS v13; // eax
  unsigned int v14; // ebx
  bool v15; // cc
  unsigned __int8 *lpData; // rbx
  unsigned __int8 *v18; // rdi
  LSTATUS v19; // eax
  void *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int valueDataSize; // [rsp+78h] [rbp+38h] BYREF

  v9 = data;
  *data = 0LL;
  v10 = dataSize;
  *dataSize = 0LL;
  if ( persistent )
  {
    v11 = 24LL;
  }
  else
  {
    if ( !this->m_sessionKey.m_ptr )
    {
      v14 = -2147024894;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x28u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
        -2147024894);
      return v14;
    }
    v11 = 16LL;
  }
  v12 = *(HKEY *)((char *)&this->__vftable + v11);
  dataSize = 0LL;
  if ( keyName )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > *)&dataSize,
      0LL);
    v13 = RegOpenKeyW(v12, keyName, (PHKEY)&dataSize);
    v14 = v13;
    v15 = v13 <= 0;
    if ( v13 )
    {
LABEL_5:
      if ( !v15 )
        v14 = (unsigned __int16)v13 | 0x80070000;
      goto LABEL_7;
    }
    v12 = (HKEY)dataSize;
  }
  v13 = RegQueryValueExW(v12, valueName, 0LL, (LPDWORD)&data, 0LL, &valueDataSize);
  v14 = v13;
  v15 = v13 <= 0;
  if ( v13 )
    goto LABEL_5;
  if ( (_DWORD)data == type )
  {
    lpData = (unsigned __int8 *)CoTaskMemAlloc(valueDataSize);
    v18 = lpData;
    if ( lpData )
    {
      v19 = RegQueryValueExW(v12, valueName, 0LL, 0LL, lpData, &valueDataSize);
      if ( v19 )
      {
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                0x3Fu,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
                v19);
      }
      else
      {
        v18 = 0LL;
        *v9 = lpData;
        *v10 = valueDataSize;
        v14 = 0;
      }
    }
    else
    {
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3Eu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
        -2147024882);
    }
    CoTaskMemFree(v18);
  }
  else
  {
    v14 = -2147023267;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
      -2147023267);
  }
LABEL_7:
  if ( dataSize )
    RegCloseKey((HKEY)dataSize);
  return v14;
}
