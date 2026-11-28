/*
 * XREFs of sub_140031C7C @ 0x140031C7C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

BOOL sub_140031C7C()
{
  HMODULE v0; // rcx
  BOOL result; // eax

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400AB4F8 )
    {
      qword_1400AB4F8();
      v0 = hLibModule;
    }
    qword_1400AB508 = 0LL;
    qword_1400AB4F8 = 0LL;
    result = FreeLibrary(v0);
    hLibModule = 0LL;
  }
  return result;
}
