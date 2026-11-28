/*
 * XREFs of ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800C72E8
 * Callers:
 *     SetStateVersion @ 0x1800C5420 (SetStateVersion.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002940C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180057330 (RegSetValueExW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800C57E4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::SetStateVersion(StateSpace *this, int a2)
{
  int Hive; // eax
  unsigned int v4; // ebx
  int v6; // eax
  bool v7; // sf
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+48h] [rbp+10h] BYREF

  Data = a2;
  if ( !*((_QWORD *)this + 22) )
  {
    hKey = 0LL;
    Hive = StateSpace::GetHive((__int64)this, 2, (__int64)&hKey);
    v4 = Hive;
    if ( Hive < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C3,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)Hive);
      if ( hKey )
        RegCloseKey(hKey);
      return v4;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  v6 = RegSetValueExW(*((HKEY *)this + 22), L"Version", 0, 4u, (const BYTE *)&Data, 4u);
  v7 = v6 < 0;
  if ( v6 > 0 )
  {
    v6 = (unsigned __int16)v6 | 0x80070000;
    v7 = v6 < 0;
  }
  if ( !v7 )
    return 0LL;
  Logging::LogDataStoreError(L"StateSpace::SetStateVersion", v6);
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1CB,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)0x3DBA);
}
