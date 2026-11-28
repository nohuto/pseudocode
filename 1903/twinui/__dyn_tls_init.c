/*
 * XREFs of __dyn_tls_init @ 0x1800B00E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _dyn_tls_init(void *hDllHandle, unsigned int dwReason, void *lpreserved)
{
  void (**i)(void); // rbx

  if ( dwReason == 2 )
  {
    for ( i = &__t_currentInstance_initializer__StringFeedbackEngineInternal__0P6AXXZEA__3P6AXXZEA; i < &_xd_z; ++i )
    {
      if ( *i )
        (*i)();
    }
  }
  return 1LL;
}
