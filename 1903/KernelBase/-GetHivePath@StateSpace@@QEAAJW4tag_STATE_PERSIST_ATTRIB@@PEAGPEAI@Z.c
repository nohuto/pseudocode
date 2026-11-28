/*
 * XREFs of ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800093F4
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008EC4 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     _lambda_f5591a9c62afdcb9f5360cdfc32fe7da_::operator() @ 0x18008E1C4 (_lambda_f5591a9c62afdcb9f5360cdfc32fe7da_--operator().c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180009450 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetHivePath(StateSpace *a1, __int64 a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StateRootSubfolderPath; // ebx
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(a1, L"\\Settings\\settings.dat", 0x16u, a3, a4);
  result = 2147942522LL;
  if ( StateRootSubfolderPath != -2147024774 )
  {
    if ( StateRootSubfolderPath >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37F,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootSubfolderPath,
        v6);
      return (unsigned int)StateRootSubfolderPath;
    }
  }
  return result;
}
