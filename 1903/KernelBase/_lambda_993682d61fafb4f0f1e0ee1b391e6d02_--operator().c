/*
 * XREFs of _lambda_993682d61fafb4f0f1e0ee1b391e6d02_::operator() @ 0x18008D908
 * Callers:
 *     GetAppDataFolder @ 0x1800038B0 (GetAppDataFolder.c)
 * Callees:
 *     ?GetAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180008BF8 (-GetAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_993682d61fafb4f0f1e0ee1b391e6d02_::operator()(__int64 a1)
{
  int AppDataFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  unsigned __int16 *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    AppDataFolder = -2147024890;
    v2 = 630LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)AppDataFolder);
    return (unsigned int)AppDataFolder;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    AppDataFolder = -2147024809;
    v2 = 631LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    AppDataFolder = -2147024809;
    v2 = 634LL;
    goto LABEL_3;
  }
  v5 = **(unsigned __int16 ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    AppDataFolder = -2147024809;
    v2 = 637LL;
    goto LABEL_3;
  }
  AppDataFolder = StateSpace::GetAppDataFolder(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( AppDataFolder != -2147024774 )
  {
    if ( AppDataFolder < 0 )
    {
      v2 = 643LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
