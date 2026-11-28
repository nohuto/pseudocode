/*
 * XREFs of ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x18008F168
 * Callers:
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x18008F2A0 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18000A484 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000B0B0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegCreateKeyExW @ 0x18002EEE0 (RegCreateKeyExW.c)
 *     RegOpenKeyExW @ 0x180032110 (RegOpenKeyExW.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x18008F4B0 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::GetPackageStateKey(char a1, HKEY *a2)
{
  HKEY *v4; // rax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  const char *samDesired; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD dwDisposition; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  v5 = StateChangeNotification::OpenAppxKey(v4);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x1EC,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)v5,
           (unsigned int)"OpenAppxKey",
           samDesired);
LABEL_8:
    v9 = v6;
    goto LABEL_10;
  }
  if ( a1 )
  {
    dwDisposition = 0;
    v7 = RegCreateKeyExW(hKey, L"PackageState", 0, 0LL, 0, 0xF003Fu, 0LL, a2, &dwDisposition);
    if ( v7 )
    {
      LODWORD(v12) = dwDisposition;
      v6 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1F2,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v7,
             (unsigned int)"RegCreateKeyEx %ws %u",
             (const char *)L"PackageState",
             v12);
      goto LABEL_8;
    }
  }
  else
  {
    v8 = RegOpenKeyExW(hKey, L"PackageState", 0, 0xF003Fu, a2);
    if ( v8 )
    {
      v6 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1F7,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v8,
             (unsigned int)"RegOpenKeyEx %ws",
             (const char *)L"PackageState");
      goto LABEL_8;
    }
  }
  v9 = 0;
LABEL_10:
  if ( hKey )
    RegCloseKey(hKey);
  return v9;
}
