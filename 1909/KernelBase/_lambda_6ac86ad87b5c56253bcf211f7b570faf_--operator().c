/*
 * XREFs of _lambda_6ac86ad87b5c56253bcf211f7b570faf_::operator() @ 0x18008DF9C
 * Callers:
 *     GetSystemAppDataFolder @ 0x180006210 (GetSystemAppDataFolder.c)
 * Callees:
 *     ?GetSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800076C8 (-GetSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_6ac86ad87b5c56253bcf211f7b570faf_::operator()(__int64 a1)
{
  int SystemAppDataFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  unsigned __int16 *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    SystemAppDataFolder = -2147024890;
    v2 = 589LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SystemAppDataFolder);
    return (unsigned int)SystemAppDataFolder;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    SystemAppDataFolder = -2147024809;
    v2 = 590LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    SystemAppDataFolder = -2147024809;
    v2 = 593LL;
    goto LABEL_3;
  }
  v5 = **(unsigned __int16 ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    SystemAppDataFolder = -2147024809;
    v2 = 596LL;
    goto LABEL_3;
  }
  SystemAppDataFolder = StateSpace::GetSystemAppDataFolder(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( SystemAppDataFolder != -2147024774 )
  {
    if ( SystemAppDataFolder < 0 )
    {
      v2 = 602LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
