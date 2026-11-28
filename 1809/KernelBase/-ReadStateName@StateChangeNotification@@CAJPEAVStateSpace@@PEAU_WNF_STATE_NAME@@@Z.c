/*
 * XREFs of ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000FF44
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008930 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18000FE3C (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x1800DB064 (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018618 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegGetValueW @ 0x180028210 (RegGetValueW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x1800912C0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::ReadStateName(struct StateSpace *a1, struct _WNF_STATE_NAME *a2)
{
  int v4; // eax
  HKEY v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // esi
  HKEY v8; // rcx
  unsigned int ValueW; // eax
  int v11; // [rsp+20h] [rbp-28h]
  unsigned int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hkey; // [rsp+60h] [rbp+18h] BYREF

  hkey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hkey,
    0LL);
  v4 = StateSpace::OpenSystemAppDataRoamingSubkey(a1, 1u, &hkey);
  v5 = hkey;
  v6 = -2147024894;
  v7 = v4;
  if ( v4 != -2147024894 )
  {
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x153,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v4,
        v11);
      v6 = v7;
    }
    else
    {
      v8 = hkey;
      LODWORD(hkey) = 8;
      ValueW = RegGetValueW(v8, 0LL, L"WnfStateName", 8u, 0LL, a2, (LPDWORD)&hkey);
      if ( ValueW )
        v6 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x15D,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
               (const char *)ValueW,
               v12);
      else
        v6 = 0;
    }
  }
  if ( v5 )
    RegCloseKey(v5);
  return v6;
}
