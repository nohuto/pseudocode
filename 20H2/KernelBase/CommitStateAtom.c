/*
 * XREFs of CommitStateAtom @ 0x1801026F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180018868 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x180108258 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 */

__int64 __fastcall CommitStateAtom(struct StateContainer *a1, unsigned __int16 *a2, StateAtom *this)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_START);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v6,
      (int)"LogEvent COMMIT_ATOM_START",
      v10);
  if ( !this || !a1 )
  {
    v7 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x783,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
LABEL_11:
    Logging::LogApiSetError(L"CommitStateAtom", v7);
    goto LABEL_12;
  }
  v7 = StateAtom::Commit(this, a1, a2);
  if ( v7 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x786,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v7,
      (int)"Commit",
      v10);
  if ( v7 < 0 )
    goto LABEL_11;
LABEL_12:
  v8 = Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_STOP);
  if ( v8 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v8,
      (int)"LogEvent COMMIT_ATOM_STOP",
      v10);
  if ( v7 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x78F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v7);
    if ( (v7 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1935LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
    SetLastError_0((unsigned __int16)v7);
    return 0LL;
  }
}
