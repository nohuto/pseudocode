/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$2 @ 0x1802615C4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B8543 (_CxxThrowException_0.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180259600 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x18025FC4C (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  int v2; // r14d
  void **v3; // rbx
  __int64 v4; // rsi
  void **v5; // rdi
  void **v6; // r15

  v2 = *(_DWORD *)(a2 + 48);
  v3 = *(void ***)(a2 + 64);
  v4 = *(_QWORD *)(a2 + 56);
  if ( v2 > 1 )
  {
    v5 = *(void ***)(a2 + 64);
    v6 = &v3[21 * v4];
    if ( v3 != v6 )
    {
      do
      {
        InputDialMenuItem::~InputDialMenuItem(v5);
        v5 += 21;
      }
      while ( v5 != v6 );
    }
  }
  if ( v2 > 0 )
    std::vector<InputDialMenuItem>::_Destroy(a1, &v3[21 * v4], &v3[21 * v4 + 21]);
  operator delete(v3);
  throw;
}
