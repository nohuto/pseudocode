/*
 * XREFs of ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x18029ADBC
 * Callers:
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x180297420 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028F1D0 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetCustomActions(
        InputGlobalToolHandler *this,
        const std::vector<unsigned int> *right,
        const std::vector<unsigned int> *left,
        const std::vector<unsigned int> *click)
{
  std::vector<int> *p_rotateRightVKs; // rcx
  const char *v8; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_rotateRightVKs = &this->_rotateRightVKs;
  try
  {
    std::vector<int>::operator=((std::vector<unsigned int> *)p_rotateRightVKs, right);
    std::vector<int>::operator=((std::vector<unsigned int> *)&this->_rotateLeftVKs, left);
    std::vector<int>::operator=((std::vector<unsigned int> *)&this->_clickVKs, click);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x2A9u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v8);
  }
  return 0LL;
}
