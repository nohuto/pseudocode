/*
 * XREFs of _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x180005990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

int dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__()
{
  void (__fastcall *v0)(void *, _QWORD, _QWORD, __int64 *); // rax

  v0 = (void (__fastcall *)(void *, _QWORD, _QWORD, __int64 *))CEtwProviderT<void>::g_etwApi;
  if ( CEtwProviderT<void>::g_etwApi )
  {
    if ( CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider )
    {
      ((void (*)(void))qword_1803A8CC0)();
      CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider = 0LL;
      v0 = (void (__fastcall *)(void *, _QWORD, _QWORD, __int64 *))CEtwProviderT<void>::g_etwApi;
    }
    v0(&unk_1802C3680, 0LL, 0LL, &CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
  }
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__);
}
