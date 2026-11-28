/*
 * XREFs of ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x1800DB738
 * Callers:
 *     GetStateVersion @ 0x1800D9F10 (GetStateVersion.c)
 * Callees:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008C54 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000A4B4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegGetValueW @ 0x1800318C0 (RegGetValueW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800DA71C (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateVersion(StateSpace *this, unsigned int *a2, int *a3)
{
  int Hive; // eax
  unsigned int v8; // esi
  HKEY v9; // rcx
  int ValueW; // eax
  DWORD pdwType[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int pvData; // [rsp+78h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+38h] BYREF

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x197,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !*((_QWORD *)this + 22) )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    Hive = StateSpace::GetHive((__int64)this, 2);
    v8 = Hive;
    if ( Hive < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19C,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)Hive);
      if ( hKey )
        RegCloseKey(hKey);
      return v8;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  v9 = (HKEY)*((_QWORD *)this + 22);
  pdwType[0] = 0;
  pvData = 0;
  LODWORD(hKey) = 4;
  ValueW = RegGetValueW(v9, 0LL, L"Version", 0x10u, pdwType, &pvData, (LPDWORD)&hKey);
  if ( !ValueW )
  {
    *a2 = pvData;
    if ( a3 )
      *a3 = 1;
    return 0LL;
  }
  if ( ValueW == 2 )
  {
    *a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  Logging::LogDataStoreError(L"StateSpace::GetStateVersion", ValueW);
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1B6,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)0x3DB9);
}
