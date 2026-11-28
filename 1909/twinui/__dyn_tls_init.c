/*
 * XREFs of __dyn_tls_init @ 0x1800B1F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _dyn_tls_init(__int64 a1, int a2)
{
  void (**i)(void); // rbx

  if ( a2 == 2 )
  {
    for ( i = (void (**)(void))off_1804B09E0; i < &qword_1804B09F8; ++i )
    {
      if ( *i )
        (*i)();
    }
  }
  return 1LL;
}
