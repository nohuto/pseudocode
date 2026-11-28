/*
 * XREFs of sub_180227FC0 @ 0x180227FC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802253FC @ 0x1802253FC (sub_1802253FC.c)
 */

void sub_180227FC0(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( !RtlDllShutdownInProgress() )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&stru_1806DB240, 1u, &fPending, &Context) )
    {
      if ( !fPending )
      {
        if ( Context )
          sub_1802253FC(Context);
      }
    }
  }
}
