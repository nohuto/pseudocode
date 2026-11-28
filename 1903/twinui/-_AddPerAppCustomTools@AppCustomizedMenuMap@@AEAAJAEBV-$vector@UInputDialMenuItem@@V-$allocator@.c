/*
 * XREFs of ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18029494C
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180291684 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x180298EBC (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUIn.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddPerAppCustomTools(
        AppCustomizedMenuMap *this,
        const std::vector<InputDialMenuItem> *globalItems,
        std::vector<InputDialMenuItem> *globalItemsWithAppCustomization,
        const char *a4)
{
  InputDialMenuItem *Myfirst; // rbx
  InputDialMenuItem *Mylast; // rdi
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  Myfirst = globalItems->_Myfirst;
  Mylast = globalItems->_Mylast;
  try
  {
    while ( Myfirst != Mylast )
    {
      if ( Myfirst->Id - 256 <= 0xFF )
        std::vector<InputDialMenuItem>::push_back(globalItemsWithAppCustomization, Myfirst);
      ++Myfirst;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x652u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           a4);
  }
  return result;
}
