/*
 * XREFs of ??4?$shared_ptr@D@boost@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013753C
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x18013925C (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::shared_ptr<char>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  volatile signed __int32 *v5; // rbx

  v3 = *a2;
  v4 = a2[1];
  a2[1] = 0LL;
  *a2 = 0LL;
  *a1 = v3;
  v5 = (volatile signed __int32 *)a1[1];
  a1[1] = v4;
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return a1;
}
