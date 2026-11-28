/*
 * XREFs of sub_180112624 @ 0x180112624
 * Callers:
 *     ?dllmain_crt_process_detach@@YAH_N@Z @ 0x180111474 (-dllmain_crt_process_detach@@YAH_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void sub_180112624()
{
  void (**i)(void); // rbx

  for ( i = &qword_180655920; i < &qword_180655920; ++i )
  {
    if ( *i )
      (*i)();
  }
}
