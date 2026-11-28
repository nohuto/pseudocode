/*
 * XREFs of _lambda_6ac86ad87b5c56253bcf211f7b570faf_::operator() @ 0x180007A08
 * Callers:
 *     GetSystemAppDataFolder @ 0x180007990 (GetSystemAppDataFolder.c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180017468 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_6ac86ad87b5c56253bcf211f7b570faf_::operator()(__int64 a1)
{
  StateSpace *v1; // r10
  unsigned int *v2; // rdx
  unsigned __int16 *v3; // r9
  int StateRootSubfolderPath; // eax
  int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = **(StateSpace ***)a1;
  if ( v1 )
  {
    v2 = **(unsigned int ***)(a1 + 8);
    if ( v2 )
    {
      if ( *v2 && !**(_QWORD **)(a1 + 16) )
      {
        v5 = -2147024809;
        v7 = 593LL;
      }
      else
      {
        v3 = **(unsigned __int16 ***)(a1 + 16);
        if ( v3 && !*v2 )
        {
          v5 = -2147024809;
          v7 = 596LL;
        }
        else
        {
          StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(v1, L"\\SystemAppData", 0xEu, v3, v2);
          v5 = StateRootSubfolderPath;
          if ( StateRootSubfolderPath == -2147024774 )
            return 2147942522LL;
          if ( StateRootSubfolderPath < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x326,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)StateRootSubfolderPath,
              v8);
          else
            v5 = 0;
          if ( v5 == -2147024774 )
            return 2147942522LL;
          if ( v5 >= 0 )
            return 0LL;
          v7 = 602LL;
        }
      }
    }
    else
    {
      v5 = -2147024809;
      v7 = 590LL;
    }
  }
  else
  {
    v5 = -2147024890;
    v7 = 589LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v5,
    v8);
  return (unsigned int)v5;
}
