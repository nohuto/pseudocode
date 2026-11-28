/*
 * XREFs of ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180106B70
 * Callers:
 *     GetStateVersion @ 0x180102B80 (GetStateVersion.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800145C0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180014608 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegGetValueW @ 0x180032D90 (RegGetValueW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x180103BE4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateVersion(StateSpace *this, unsigned int *a2, int *a3)
{
  unsigned int v6; // ebx
  int Hive; // eax
  HKEY v9; // rcx
  LSTATUS ValueW; // eax
  LSTATUS v11; // ebx
  unsigned int v12; // edx
  const char *pvData; // [rsp+28h] [rbp-28h]
  DWORD pdwType[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v16; // [rsp+78h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+38h] BYREF

  if ( !a2 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  if ( !*((_QWORD *)this + 22) )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    Hive = StateSpace::GetHive((__int64)this, 2u, (__int64)&hKey);
    v6 = Hive;
    if ( Hive < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x184,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)Hive);
      if ( hKey )
        RegCloseKey(hKey);
      return v6;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  v9 = (HKEY)*((_QWORD *)this + 22);
  pdwType[0] = 0;
  v16 = 0;
  LODWORD(hKey) = 4;
  ValueW = RegGetValueW(v9, 0LL, L"Version", 0x10u, pdwType, &v16, (LPDWORD)&hKey);
  v11 = ValueW;
  if ( !ValueW )
  {
    *a2 = v16;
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
    v12 = (unsigned __int16)ValueW | 0x80070000;
  else
    v12 = ValueW;
  Logging::LogDataStoreError((char *)L"StateSpace::GetStateVersion", v12);
  LODWORD(pvData) = v11;
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x19F,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)0x3DB9,
           (unsigned int)"RegGetValue 0x%0x",
           pvData);
}
