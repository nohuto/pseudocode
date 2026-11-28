/*
 * XREFs of __scrt_dllmain_uninitialize_c @ 0x180111BFC
 * Callers:
 *     ?dllmain_crt_process_detach@@YAH_N@Z @ 0x180111474 (-dllmain_crt_process_detach@@YAH_N@Z.c)
 * Callees:
 *     ?__uncaught_exception@@YA_NXZ @ 0x18011280C (-__uncaught_exception@@YA_NXZ.c)
 *     _o__cexit @ 0x180112942 (_o__cexit.c)
 *     sub_18011D5B8 @ 0x18011D5B8 (sub_18011D5B8.c)
 */

__int64 _scrt_dllmain_uninitialize_c()
{
  int v0; // eax
  __int64 result; // rax

  LOBYTE(v0) = __uncaught_exception();
  if ( v0 )
    return o__execute_onexit_table(&qword_1806D6240);
  result = sub_18011D5B8();
  if ( !(_DWORD)result )
    return o__cexit();
  return result;
}
