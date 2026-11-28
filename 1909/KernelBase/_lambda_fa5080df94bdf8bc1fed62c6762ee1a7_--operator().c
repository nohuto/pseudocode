/*
 * XREFs of _lambda_fa5080df94bdf8bc1fed62c6762ee1a7_::operator() @ 0x18008EB7C
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x1800D97E0 (GetSecureSystemAppDataFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800DAE54 (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_fa5080df94bdf8bc1fed62c6762ee1a7_::operator()(StateSpace ***a1)
{
  StateSpace *v1; // r8
  int v2; // ebx
  __int64 v3; // rdx
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6; // r9
  int SecureStateRootSubfolderPath; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1995LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v5 = (unsigned __int16 *)*a1[1];
  if ( !v5 )
  {
    v2 = -2147024809;
    v3 = 1996LL;
    goto LABEL_3;
  }
  if ( *(_DWORD *)v5 && !*a1[2] )
  {
    v2 = -2147024809;
    v3 = 1999LL;
    goto LABEL_3;
  }
  v6 = (unsigned __int16 *)*a1[2];
  if ( v6 && !*(_DWORD *)v5 )
  {
    v2 = -2147024809;
    v3 = 2002LL;
    goto LABEL_3;
  }
  SecureStateRootSubfolderPath = StateSpace::GetSecureStateRootSubfolderPath(
                                   **a1,
                                   v5,
                                   (unsigned int)v1,
                                   v6,
                                   (unsigned int *)v5);
  v2 = SecureStateRootSubfolderPath;
  if ( SecureStateRootSubfolderPath == -2147024774 )
    return 2147942522LL;
  if ( SecureStateRootSubfolderPath >= 0 )
    v2 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x696,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SecureStateRootSubfolderPath);
  if ( v2 == -2147024774 )
    return 2147942522LL;
  if ( v2 < 0 )
  {
    v3 = 2008LL;
    goto LABEL_3;
  }
  return 0LL;
}
