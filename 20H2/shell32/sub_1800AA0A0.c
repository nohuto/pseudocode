/*
 * XREFs of sub_1800AA0A0 @ 0x1800AA0A0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void sub_1800AA0A0()
{
  if ( byte_1806D75C8 && RegistrationHandle )
  {
    if ( byte_1806D75B1 )
    {
      UnregisterTraceGuids(RegistrationHandle);
      dword_1806D4350 = 0;
      byte_1806D4358 = 0;
      qword_1806D4338 = 0LL;
      if ( word_1806D435A )
        memset(off_1806D4360, 0, 4LL * (((unsigned __int16)word_1806D435A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))EventUnregister_0)();
    }
    RegistrationHandle = 0LL;
  }
}
