/*
 * XREFs of ?dllmain_crt_process_detach@@YAH_N@Z @ 0x180111474
 * Callers:
 *     ?dllmain_crt_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z @ 0x180111300 (-dllmain_crt_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z.c)
 * Callees:
 *     __scrt_acquire_startup_lock @ 0x180111AB0 (__scrt_acquire_startup_lock.c)
 *     __scrt_dllmain_uninitialize_c @ 0x180111BFC (__scrt_dllmain_uninitialize_c.c)
 *     __scrt_dllmain_uninitialize_critical @ 0x180111C34 (__scrt_dllmain_uninitialize_critical.c)
 *     __scrt_release_startup_lock @ 0x180111DF8 (__scrt_release_startup_lock.c)
 *     __scrt_uninitialize_crt @ 0x180111E24 (__scrt_uninitialize_crt.c)
 *     sub_180112434 @ 0x180112434 (sub_180112434.c)
 *     __scrt_fastfail @ 0x18011248C (__scrt_fastfail.c)
 *     sub_180112624 @ 0x180112624 (sub_180112624.c)
 */

_BOOL8 __fastcall dllmain_crt_process_detach(char a1)
{
  char v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( dword_1806D5CB0 <= 0 )
    return 0LL;
  --dword_1806D5CB0;
  v2 = _scrt_acquire_startup_lock();
  if ( dword_1806D6234 != 2 )
  {
    _scrt_fastfail(7LL);
    __debugbreak();
    JUMPOUT(0x1801114F7LL);
  }
  _scrt_dllmain_uninitialize_c();
  sub_180112434();
  sub_180112624();
  dword_1806D6234 = 0;
  _scrt_dllmain_uninitialize_critical();
  LOBYTE(v3) = v2;
  _scrt_release_startup_lock(v3);
  LOBYTE(v4) = a1;
  return (unsigned __int8)_scrt_uninitialize_crt(v4, 0LL) != 0;
}
