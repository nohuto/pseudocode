/*
 * XREFs of _lambda_f947657dc610234bf10fda1c76359a04_::operator() @ 0x18000544C
 * Callers:
 *     GetSystemAppDataFolder @ 0x1800053D0 (GetSystemAppDataFolder.c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800057C0 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_f947657dc610234bf10fda1c76359a04_::operator()(__int64 a1)
{
  StateSpace *v1; // r10
  unsigned int *v2; // rdx
  unsigned __int16 *v3; // r9
  int StateRootSubfolderPath; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  const char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = **(StateSpace ***)a1;
  if ( !v1 )
  {
    v5 = -2147024890;
    v7 = 595LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      v8);
    return v5;
  }
  v2 = **(unsigned int ***)(a1 + 8);
  if ( !v2 )
  {
    v5 = -2147024809;
    v7 = 596LL;
    goto LABEL_16;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 16) )
  {
    v5 = -2147024809;
    v7 = 599LL;
    goto LABEL_16;
  }
  v3 = **(unsigned __int16 ***)(a1 + 16);
  if ( v3 && !*v2 )
  {
    v5 = -2147024809;
    v7 = 602LL;
    goto LABEL_16;
  }
  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(v1, L"\\SystemAppData", 0xEu, v3, v2);
  v5 = StateRootSubfolderPath;
  if ( StateRootSubfolderPath == -2147024774 )
    return 2147942522LL;
  if ( StateRootSubfolderPath < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x320,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootSubfolderPath,
      (int)"GetStateRootSubfolderPath SYSTEM_APPDATA",
      v9);
  else
    v5 = 0;
  if ( v5 == -2147024774 )
    return 2147942522LL;
  if ( (v5 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x260,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v5,
    (int)"GetSystemAppDataFolder",
    v9);
  return v5;
}
