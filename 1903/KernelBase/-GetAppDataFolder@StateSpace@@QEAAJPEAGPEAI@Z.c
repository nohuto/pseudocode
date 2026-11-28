/*
 * XREFs of ?GetAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180008BF8
 * Callers:
 *     _lambda_993682d61fafb4f0f1e0ee1b391e6d02_::operator() @ 0x18008D908 (_lambda_993682d61fafb4f0f1e0ee1b391e6d02_--operator().c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180009450 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetAppDataFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int StateRootSubfolderPath; // ebx
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(this, L"\\AppData", 8u, a2, a3);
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
        (void *)0x338,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootSubfolderPath,
        v5);
      return (unsigned int)StateRootSubfolderPath;
    }
  }
  return result;
}
