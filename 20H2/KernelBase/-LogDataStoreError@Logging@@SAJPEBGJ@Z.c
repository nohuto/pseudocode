/*
 * XREFs of ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x180103BE4
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000560C (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180014608 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18001934C (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180106B70 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x180107190 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180005E58 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall Logging::LogDataStoreError(char *a1, int a2)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, a1, a2);
  if ( v4 >= 0 )
    return 0LL;
  v6 = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x4B,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v4,
    (int)"LogEvent %ws hr 0x%0x",
    a1,
    v6);
  return (unsigned int)v4;
}
