/*
 * XREFs of ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18025F404
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18025C2B8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x180263E8C (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUIn.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddPerAppCustomTools(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  _DWORD *v5; // rbx
  _DWORD *v6; // rdi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = *(_DWORD **)a2;
  v6 = *(_DWORD **)(a2 + 8);
  try
  {
    while ( v5 != v6 )
    {
      if ( (unsigned int)(*v5 - 256) <= 0xFF )
        std::vector<InputDialMenuItem>::push_back(a3, v5);
      v5 += 42;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x652,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           a4);
  }
  return result;
}
