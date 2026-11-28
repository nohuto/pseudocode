/*
 * XREFs of __scrt_initialize_crt @ 0x180111C50
 * Callers:
 *     ?dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z @ 0x180111358 (-dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z.c)
 * Callees:
 *     __isa_available_init @ 0x18011267C (__isa_available_init.c)
 *     sub_18011D5AC @ 0x18011D5AC (sub_18011D5AC.c)
 */

char __fastcall _scrt_initialize_crt(int a1)
{
  char v1; // al
  __int64 v2; // rcx
  __int64 v3; // rcx

  v1 = byte_1806D6271;
  if ( !a1 )
    v1 = 1;
  byte_1806D6271 = v1;
  _isa_available_init();
  if ( !(unsigned __int8)sub_18011D5AC(v2) )
    return 0;
  if ( !(unsigned __int8)sub_18011D5AC(v3) )
  {
    sub_18011D5AC(0LL);
    return 0;
  }
  return 1;
}
