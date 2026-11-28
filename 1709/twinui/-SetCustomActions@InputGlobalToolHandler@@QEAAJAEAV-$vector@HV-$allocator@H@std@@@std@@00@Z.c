/*
 * XREFs of ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1802A5DE8
 * Callers:
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1802A2650 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18029A110 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetCustomActions(
        InputGlobalToolHandler *this,
        const std::vector<unsigned int> *right,
        const std::vector<unsigned int> *left,
        const std::vector<unsigned int> *click)
{
  const char *v7; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::vector<int>::operator=((std::vector<unsigned int> *)&this->_rotateRightVKs, right);
    std::vector<int>::operator=((std::vector<unsigned int> *)&this->_rotateLeftVKs, left);
    std::vector<int>::operator=((std::vector<unsigned int> *)&this->_clickVKs, click);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x2A9u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v7);
  }
  return 0LL;
}
