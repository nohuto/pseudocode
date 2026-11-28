/*
 * XREFs of __scrt_uninitialize_crt @ 0x180111E24
 * Callers:
 *     ?dllmain_crt_process_detach@@YAH_N@Z @ 0x180111474 (-dllmain_crt_process_detach@@YAH_N@Z.c)
 * Callees:
 *     sub_18011D5AC @ 0x18011D5AC (sub_18011D5AC.c)
 */

char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( !byte_1806D6271 || !a2 )
  {
    sub_18011D5AC(a1);
    LOBYTE(v3) = v2;
    sub_18011D5AC(v3);
  }
  return 1;
}
