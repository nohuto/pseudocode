/*
 * XREFs of _dynamic_atexit_destructor_for__init_atexit__ @ 0x18025DE90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 dynamic_atexit_destructor_for__init_atexit__()
{
  void *v0; // rcx
  void (*v1)(void); // rax
  __int64 result; // rax

  while ( 1 )
  {
    result = qword_180397D98;
    if ( (unsigned __int64)qword_180397D98 >= 0xA )
      break;
    v0 = (void *)qword_1803995D0[qword_180397D98++];
    v1 = (void (*)(void))DecodePointer(v0);
    if ( v1 )
      v1();
  }
  return result;
}
