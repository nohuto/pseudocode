/*
 * XREFs of ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800C71FC
 * Callers:
 *     SetRoamingLastObservedChangeTime @ 0x1800C5340 (SetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180057330 (RegSetValueExW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800C6160 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x1800C6EB8 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall StateSpace::SetRoamingLastObservedChangeTime(char **this, BYTE *a2)
{
  HKEY v4; // rbx
  unsigned int v5; // edi
  int v6; // eax
  unsigned int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( StateFileTime::IsValidOverride((FILETIME *)a2) )
  {
    hKey = 0LL;
    v6 = StateSpace::CreateSystemAppDataRoamingSubkey(this, &hKey);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v4 = hKey;
      v7 = RegSetValueExW(hKey, L"LastChange", 0, 3u, a2, 8u);
      if ( v7 )
        v5 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x4A9,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v7);
      else
        v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A5,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v6);
      v4 = hKey;
    }
  }
  else
  {
    v5 = -2147022995;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007076DLL);
  }
  if ( v4 )
    RegCloseKey(v4);
  return v5;
}
