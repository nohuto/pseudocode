/*
 * XREFs of std::_For_each_int_const____lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x18026C680
 * Callers:
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18026F028 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 * Callees:
 *     ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z @ 0x18026FB8C (-push_back@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z.c)
 */

_UNKNOWN **__fastcall std::_For_each_int_const____lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(
        _WORD *a1,
        unsigned __int64 a2,
        __int64 *a3)
{
  _UNKNOWN **result; // rax
  _WORD *v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rcx
  _OWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = a1;
  v6 = (a2 - (unsigned __int64)a1 + 3) >> 2;
  v7 = 0LL;
  if ( (unsigned __int64)a1 > a2 )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      v8 = *a3;
      memset(v9, 0, sizeof(v9));
      v10 = 0LL;
      WORD4(v9[0]) = *v5;
      LODWORD(v9[0]) = 1;
      HIDWORD(v9[0]) = 0;
      result = (_UNKNOWN **)std::vector<tagINPUT>::push_back(v8, v9);
      ++v7;
      v5 += 2;
    }
    while ( v7 != v6 );
  }
  return result;
}
