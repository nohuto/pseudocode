/*
 * XREFs of ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x180299B9C
 * Callers:
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x180296200 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028DFB0 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetCustomActions(
        void **a1,
        const void **a2,
        const void **a3,
        const void **a4)
{
  void **v7; // rcx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = a1 + 4;
  try
  {
    std::vector<int>::operator=(v7, a2);
    std::vector<int>::operator=(a1 + 7, a3);
    std::vector<int>::operator=(a1 + 10, a4);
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
