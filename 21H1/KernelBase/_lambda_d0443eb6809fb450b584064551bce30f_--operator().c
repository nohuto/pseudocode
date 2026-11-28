/*
 * XREFs of _lambda_d0443eb6809fb450b584064551bce30f_::operator() @ 0x18000C35C
 * Callers:
 *     GetAppDataFolder @ 0x18000C2E0 (GetAppDataFolder.c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18000C5B4 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_d0443eb6809fb450b584064551bce30f_::operator()(__int64 a1)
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
    v7 = 636LL;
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
    v7 = 637LL;
    goto LABEL_16;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 16) )
  {
    v5 = -2147024809;
    v7 = 640LL;
    goto LABEL_16;
  }
  v3 = **(unsigned __int16 ***)(a1 + 16);
  if ( v3 && !*v2 )
  {
    v5 = -2147024809;
    v7 = 643LL;
    goto LABEL_16;
  }
  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(v1, L"\\AppData", 8u, v3, v2);
  v5 = StateRootSubfolderPath;
  if ( StateRootSubfolderPath == -2147024774 )
    return 2147942522LL;
  if ( StateRootSubfolderPath < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x333,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootSubfolderPath,
      (int)"GetStateRootSubfolderPath APPDATA",
      v9);
  else
    v5 = 0;
  if ( v5 == -2147024774 )
    return 2147942522LL;
  if ( (v5 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x289,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v5,
    (int)"GetAppDataFolder",
    v9);
  return v5;
}
