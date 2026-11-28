/*
 * XREFs of ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18008047C
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800803AC (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x18008E96C (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801054F0 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800145C0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegGetValueW @ 0x180032D90 (RegGetValueW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180080538 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::ReadStateName(struct StateSpace *a1, struct _WNF_STATE_NAME *a2)
{
  int v4; // eax
  HKEY v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // esi
  HKEY v8; // rcx
  unsigned int ValueW; // eax
  const char *pvData; // [rsp+28h] [rbp-20h]
  const char *pvDataa; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF

  hkey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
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
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x158,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v4,
        (int)"OpenSystemAppDataRoamingSubkey",
        pvData);
      v6 = v7;
    }
    else
    {
      v8 = hkey;
      LODWORD(hkey) = 8;
      ValueW = RegGetValueW(v8, 0LL, L"WnfStateName", 8u, 0LL, a2, (LPDWORD)&hkey);
      if ( ValueW )
        v6 = wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               (void *)0x163,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
               (const char *)ValueW,
               (unsigned int)"RegGetValue",
               pvDataa);
      else
        v6 = 0;
    }
  }
  if ( v5 )
    RegCloseKey(v5);
  return v6;
}
