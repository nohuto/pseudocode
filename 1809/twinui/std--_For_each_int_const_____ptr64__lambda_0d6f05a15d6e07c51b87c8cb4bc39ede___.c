/*
 * XREFs of std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x18027C4BC
 * Callers:
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18027EE60 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z @ 0x18027F9B8 (-push_back@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z.c)
 */

_UNKNOWN **__fastcall std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(
        __int16 *a1,
        unsigned __int64 a2,
        __int64 *a3)
{
  _UNKNOWN **result; // rax
  __int16 *v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int16 v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+2Ch] [rbp-2Ch]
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
      memset_0(&v9, 0, 0x28uLL);
      v8 = *a3;
      v10 = *v5;
      v9 = 1;
      v11 = 0;
      result = (_UNKNOWN **)std::vector<tagINPUT>::push_back(v8, &v9);
      ++v7;
      v5 += 2;
    }
    while ( v7 != v6 );
  }
  return result;
}
