/*
 * XREFs of __dyn_tls_init @ 0x18009E880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _dyn_tls_init(__int64 a1, int a2)
{
  void (**i)(void); // rbx

  if ( a2 == 2 )
  {
    for ( i = (void (**)(void))off_180496070; i < &qword_180496088; ++i )
    {
      if ( *i )
        (*i)();
    }
  }
  return 1LL;
}
