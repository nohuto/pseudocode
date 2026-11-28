/*
 * XREFs of sub_1801125E0 @ 0x1801125E0
 * Callers:
 *     ?dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z @ 0x180111358 (-dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void sub_1801125E0()
{
  void (**i)(void); // rbx

  for ( i = qword_180655910; i < qword_180655910; ++i )
  {
    if ( *i )
      (*i)();
  }
}
