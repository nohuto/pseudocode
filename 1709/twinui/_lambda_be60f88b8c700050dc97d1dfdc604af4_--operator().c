/*
 * XREFs of _lambda_be60f88b8c700050dc97d1dfdc604af4_::operator() @ 0x18029B1C4
 * Callers:
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18029FB6C (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 * Callees:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x1802A42DC (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUIn.c)
 */

__int64 __fastcall lambda_be60f88b8c700050dc97d1dfdc604af4_::operator()(__int64 a1)
{
  const InputDialMenuItem *v2; // rbx
  const InputDialMenuItem *v3; // rsi
  const char *v4; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(const InputDialMenuItem ***)a1;
  v3 = *(const InputDialMenuItem **)(*(_QWORD *)a1 + 8LL);
  while ( v2 != v3 )
  {
    if ( v2->Id - 256 <= 0xFF )
    {
      try
      {
        std::vector<InputDialMenuItem>::push_back(**(std::vector<InputDialMenuItem> ***)(a1 + 8), v2);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               0x658u,
                               "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                               v4);
      }
    }
    ++v2;
  }
  return 0LL;
}
