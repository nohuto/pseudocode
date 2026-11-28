/*
 * XREFs of _dynamic_atexit_destructor_for__init_atexit__ @ 0x1800A6E60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 dynamic_atexit_destructor_for__init_atexit__()
{
  void *v0; // rcx
  void (*v1)(void); // rax
  __int64 result; // rax

  while ( 1 )
  {
    result = qword_180363D88;
    if ( (unsigned __int64)qword_180363D88 >= 0xA )
      break;
    v0 = (void *)qword_180364E50[qword_180363D88++];
    v1 = (void (*)(void))DecodePointer(v0);
    if ( v1 )
      v1();
  }
  return result;
}
