/*
 * XREFs of sub_1400314B0 @ 0x1400314B0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

void sub_1400314B0()
{
  if ( byte_1400AA360 && RequestContext )
  {
    if ( byte_1400AA34C )
    {
      UnregisterTraceGuids(RequestContext);
      dword_1400A5700 = 0;
      byte_1400A5708 = 0;
      qword_1400A56E8 = 0LL;
      if ( word_1400A570A )
        memset(off_1400A5710, 0, 4LL * (((unsigned __int16)word_1400A570A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))EventUnregister_0)();
    }
    RequestContext = 0LL;
  }
}
