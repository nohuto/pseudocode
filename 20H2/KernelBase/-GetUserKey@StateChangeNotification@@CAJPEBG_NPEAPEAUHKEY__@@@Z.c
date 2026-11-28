/*
 * XREFs of ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x180104CD4
 * Callers:
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x180104790 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x180105250 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800145C0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x180033450 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x180104B8C (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::GetUserKey(char *a1, unsigned __int8 a2, HKEY *a3)
{
  int v3; // esi
  unsigned int PackageStateKey; // ebx
  unsigned int Key; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  char *v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v14; // [rsp+70h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+20h] BYREF

  v3 = a2;
  if ( !*(_WORD *)a1 )
  {
    PackageStateKey = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1FF,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)0x80070057LL,
      (int)"CreateUserKeyIfNeeded: bad stateNameString",
      v11);
    return PackageStateKey;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  PackageStateKey = StateChangeNotification::GetPackageStateKey(v3, &hKey);
  if ( (PackageStateKey & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x203,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)PackageStateKey,
      (int)"GetPackageStateKey %ws %u",
      a1,
      v3);
    goto LABEL_12;
  }
  if ( (_BYTE)v3 )
  {
    v14 = 0;
    Key = RegCreateKeyExInternalW((__int64)hKey, (const WCHAR *)a1, 0, 0LL, 0, 0xF003Fu, 0LL, a3, (__int64)&v14, 0LL);
    if ( Key )
    {
      LODWORD(v12) = v14;
      v8 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x209,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)Key,
             (unsigned int)"RegCreateKeyEx %ws %u",
             a1,
             v12);
LABEL_10:
      PackageStateKey = v8;
      goto LABEL_12;
    }
  }
  else
  {
    v9 = RegOpenKeyExInternalW(hKey, (PCWSTR)a1, 0, 0xF003Fu, a3, 0LL);
    if ( v9 )
    {
      v8 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x20E,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v9,
             (unsigned int)"RegOpenKeyEx %ws",
             a1);
      goto LABEL_10;
    }
  }
  PackageStateKey = 0;
LABEL_12:
  if ( hKey )
    RegCloseKey(hKey);
  return PackageStateKey;
}
