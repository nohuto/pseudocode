/*
 * XREFs of __scrt_initialize_default_local_stdio_options @ 0x180112448
 * Callers:
 *     ?dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z @ 0x180111358 (-dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z.c)
 * Callees:
 *     sub_1801111EC @ 0x1801111EC (sub_1801111EC.c)
 *     sub_1801112B4 @ 0x1801112B4 (sub_1801112B4.c)
 */

_QWORD *_scrt_initialize_default_local_stdio_options()
{
  _QWORD *v0; // rax
  _QWORD *result; // rax

  v0 = sub_1801111EC();
  *v0 |= 4uLL;
  result = sub_1801112B4();
  *result |= 2uLL;
  return result;
}
