/*
 * XREFs of ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x180106F18
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180106D78 (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800145C0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180014608 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180016540 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B18 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x180063700 (RegDeleteTreeW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x180103E2C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateSpace::ResetStructuredStateLocality(__int64 a1, unsigned int a2)
{
  int Hive; // ebx
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  Hive = StateSpace::GetHive(a1, a2, (__int64)&hKey);
  if ( Hive >= 0 )
  {
    v5 = RegDeleteTreeW(hKey, 0LL);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    LODWORD(v10) = a2;
    v6 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           (void *)0x253,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v5,
           (__int64)"RegDeleteTreeW %u",
           v10);
    v7 = v6;
    if ( v6 >= 0 )
    {
      Hive = 0;
    }
    else
    {
      if ( (unsigned int)(v6 + 2147024894) > 1 && v6 != -2147020584 )
        Logging::LogWriteSettingError((char *)(unsigned int)v6);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x255,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v7);
      v8 = CommonHelper::ConvertToStateError(v7, 0x80073DBB);
      Hive = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x255,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v8);
    }
  }
  else
  {
    LODWORD(v10) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x250,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)Hive,
      (int)"GetHive %u",
      v10);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)Hive;
}
