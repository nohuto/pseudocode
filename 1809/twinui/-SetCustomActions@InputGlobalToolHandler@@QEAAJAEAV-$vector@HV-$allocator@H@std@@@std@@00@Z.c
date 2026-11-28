/*
 * XREFs of ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x18027DF3C
 * Callers:
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x18027A59C (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180271D74 (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetCustomActions(
        __int64 a1,
        const void **a2,
        const void **a3,
        const void **a4)
{
  __int64 v7; // rcx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = a1 + 32;
  try
  {
    std::vector<unsigned int>::operator=(v7, a2);
    std::vector<unsigned int>::operator=(a1 + 56, a3);
    std::vector<unsigned int>::operator=(a1 + 80, a4);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2A9,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v8);
  }
  return 0LL;
}
