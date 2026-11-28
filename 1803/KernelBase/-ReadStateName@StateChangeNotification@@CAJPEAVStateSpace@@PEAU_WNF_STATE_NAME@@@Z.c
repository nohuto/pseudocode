/*
 * XREFs of ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006EC98
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18006EBD4 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x1800C5DB0 (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800C5F84 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800297E0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     RegGetValueW @ 0x18002FF20 (RegGetValueW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall StateChangeNotification::ReadStateName(struct StateSpace *a1, struct _WNF_STATE_NAME *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned int ValueW; // eax
  unsigned int v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+20h] BYREF

  hkey = 0LL;
  v3 = StateSpace::OpenSystemAppDataRoamingSubkey(a1, &hkey);
  v4 = -2147024894;
  v5 = v3;
  if ( v3 != -2147024894 )
  {
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v3);
      v4 = v5;
    }
    else
    {
      pcbData = 8;
      ValueW = RegGetValueW(hkey, 0LL, L"WnfStateName", 8u, 0LL, a2, &pcbData);
      if ( ValueW )
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x125,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
               (const char *)ValueW,
               v8);
      else
        v4 = 0;
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return v4;
}
