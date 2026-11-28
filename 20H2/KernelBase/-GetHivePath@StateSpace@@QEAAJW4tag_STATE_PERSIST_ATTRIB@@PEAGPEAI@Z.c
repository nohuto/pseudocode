/*
 * XREFs of ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180005770
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000560C (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     _lambda_7319efc9afbe57916d5d89d3049e8ded_::operator() @ 0x18008DED8 (_lambda_7319efc9afbe57916d5d89d3049e8ded_--operator().c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800057C0 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetHivePath(StateSpace *a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StateRootSubfolderPath; // ebx
  __int64 result; // rax
  char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(a1, L"\\Settings\\settings.dat", 0x16u, a3, a4);
  result = 2147942522LL;
  if ( StateRootSubfolderPath != -2147024774 )
  {
    if ( StateRootSubfolderPath < 0 )
    {
      LODWORD(v7) = a2;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x37E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootSubfolderPath,
        (int)"GetStateRootSubfolderPath %u",
        v7);
      return (unsigned int)StateRootSubfolderPath;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
