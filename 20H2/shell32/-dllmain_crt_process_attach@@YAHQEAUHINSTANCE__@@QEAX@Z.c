/*
 * XREFs of ?dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z @ 0x180111358
 * Callers:
 *     ?dllmain_crt_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z @ 0x180111300 (-dllmain_crt_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z.c)
 * Callees:
 *     __scrt_acquire_startup_lock @ 0x180111AB0 (__scrt_acquire_startup_lock.c)
 *     __scrt_dllmain_after_initialize_c @ 0x180111AF0 (__scrt_dllmain_after_initialize_c.c)
 *     __scrt_dllmain_before_initialize_c @ 0x180111B2C (__scrt_dllmain_before_initialize_c.c)
 *     __scrt_initialize_crt @ 0x180111C50 (__scrt_initialize_crt.c)
 *     __scrt_is_nonwritable_in_current_image @ 0x180111D58 (__scrt_is_nonwritable_in_current_image.c)
 *     __scrt_release_startup_lock @ 0x180111DF8 (__scrt_release_startup_lock.c)
 *     sub_180112420 @ 0x180112420 (sub_180112420.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180112448 (__scrt_initialize_default_local_stdio_options.c)
 *     sub_18011246C @ 0x18011246C (sub_18011246C.c)
 *     __scrt_fastfail @ 0x18011248C (__scrt_fastfail.c)
 *     sub_1801125E0 @ 0x1801125E0 (sub_1801125E0.c)
 *     _initterm @ 0x1801128A6 (_initterm.c)
 *     _initterm_e @ 0x1801128B2 (_initterm_e.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall dllmain_crt_process_attach(HINSTANCE a1, void *const a2)
{
  char v2; // bl
  char v3; // di
  __int64 v4; // rcx
  _QWORD *v5; // rax

  if ( !(unsigned __int8)_scrt_initialize_crt(0LL) )
    return 0LL;
  v2 = _scrt_acquire_startup_lock();
  v3 = 1;
  if ( dword_1806D6234 )
  {
    _scrt_fastfail(7LL);
    __debugbreak();
    JUMPOUT(0x18011146ELL);
  }
  dword_1806D6234 = 1;
  if ( (unsigned __int8)_scrt_dllmain_before_initialize_c() )
  {
    sub_1801125E0();
    sub_180112420();
    _scrt_initialize_default_local_stdio_options();
    if ( !initterm_e((_PIFV *)&First, (_PIFV *)&Last) )
    {
      if ( (unsigned __int8)_scrt_dllmain_after_initialize_c() )
      {
        initterm((_PVFV *)&qword_1805E1278, (_PVFV *)&qword_1805E17C8);
        dword_1806D6234 = 2;
        v3 = 0;
      }
    }
  }
  LOBYTE(v4) = v2;
  _scrt_release_startup_lock(v4);
  if ( v3 )
    return 0LL;
  v5 = (_QWORD *)sub_18011246C();
  if ( *v5 )
  {
    if ( (unsigned __int8)_scrt_is_nonwritable_in_current_image(v5) )
      _guard_dispatch_icall_fptr();
  }
  ++dword_1806D5CB0;
  return 1LL;
}
