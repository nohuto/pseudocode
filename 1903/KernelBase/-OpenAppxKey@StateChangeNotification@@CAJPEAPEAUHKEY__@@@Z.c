/*
 * XREFs of ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x18008ED10
 * Callers:
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x18008E9C4 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000B0C0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegOpenKeyExW @ 0x180031F30 (RegOpenKeyExW.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18004555C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 */

__int64 __fastcall StateChangeNotification::OpenAppxKey(PHKEY phkResult)
{
  int PersistedRegKeyPath; // eax
  char *v3; // rbx
  unsigned int v4; // edi
  unsigned int v5; // eax
  char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCWSTR lpSubKey; // [rsp+48h] [rbp+10h] BYREF

  lpSubKey = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (Common **)&Common::StateSeparation::AppxRoot,
                          (PRTL_SRWLOCK *)&lpSubKey);
  v3 = (char *)lpSubKey;
  v4 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath >= 0 )
  {
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, phkResult);
    if ( v5 )
      v4 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1F6,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v5,
             (unsigned int)"RegOpenKeyEx %ws",
             v3);
    else
      v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1F3,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      (int)"GetPersistedRegKeyPath",
      v7);
  }
  Common::GlobalHeap::Free(v3);
  return v4;
}
