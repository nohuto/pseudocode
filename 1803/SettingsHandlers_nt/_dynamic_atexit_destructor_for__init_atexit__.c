/*
 * XREFs of _dynamic_atexit_destructor_for__init_atexit__ @ 0x180087410
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 dynamic_atexit_destructor_for__init_atexit__()
{
  void *v0; // rcx
  void (*v1)(void); // rax
  __int64 result; // rax

  while ( 1 )
  {
    result = qword_180461908;
    if ( (unsigned __int64)qword_180461908 >= 0xA )
      break;
    v0 = (void *)qword_180462EF0[qword_180461908++];
    v1 = (void (*)(void))DecodePointer(v0);
    if ( v1 )
      v1();
  }
  return result;
}
