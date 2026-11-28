/*
 * XREFs of _dynamic_atexit_destructor_for__init_atexit__ @ 0x1800C6F00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 dynamic_atexit_destructor_for__init_atexit__()
{
  void *v0; // rcx
  void (*v1)(void); // rax
  __int64 result; // rax

  while ( 1 )
  {
    result = qword_1805A6028;
    if ( (unsigned __int64)qword_1805A6028 >= 0xA )
      break;
    v0 = (void *)qword_1805A7660[qword_1805A6028++];
    v1 = (void (*)(void))DecodePointer(v0);
    if ( v1 )
      v1();
  }
  return result;
}
