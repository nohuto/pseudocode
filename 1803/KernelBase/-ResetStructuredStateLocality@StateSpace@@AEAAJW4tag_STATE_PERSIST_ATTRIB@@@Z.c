/*
 * XREFs of ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800C7138
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800C6FAC (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002940C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x180056120 (RegDeleteTreeW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800C58BC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateSpace::ResetStructuredStateLocality(__int64 a1, int a2)
{
  int Hive; // eax
  unsigned int v3; // edi
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+18h] BYREF

  hKey = 0LL;
  Hive = StateSpace::GetHive(a1, a2, (__int64)&hKey);
  v3 = Hive;
  if ( Hive < 0 )
  {
    v4 = (unsigned int)Hive;
    v5 = 608LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v4);
    goto LABEL_14;
  }
  v6 = RegDeleteTreeW(hKey, 0LL);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( (v7 & 0x80000000) != 0 )
  {
    v3 = -2147020584;
    if ( v7 + 2147024894 > 1 && v7 != -2147020584 )
      Logging::LogWriteSettingError(v7);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x264,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v7);
    v5 = 612LL;
    if ( v7 != -2147024894 )
      v3 = -2147009093;
    v4 = v3;
    goto LABEL_12;
  }
  v3 = 0;
LABEL_14:
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
