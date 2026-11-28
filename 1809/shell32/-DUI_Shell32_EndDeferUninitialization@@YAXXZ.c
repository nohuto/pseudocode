/*
 * XREFs of ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x18019FD30
 * Callers:
 *     <none>
 * Callees:
 *     ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x180104008 (-_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ.c)
 *     ?_DUI_ShellStyleSheet_UninitThreadIfPossible@@YAXXZ @ 0x1801040F0 (-_DUI_ShellStyleSheet_UninitThreadIfPossible@@YAXXZ.c)
 */

void DUI_Shell32_EndDeferUninitialization(void)
{
  char *Value; // rax

  Value = (char *)TlsGetValue(g_tlsDUIDeferUninitialization);
  TlsSetValue(g_tlsDUIDeferUninitialization, Value - 1);
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  --g_cDirectUIDeferred;
  if ( g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
    _DUI_ShellStyleSheet_UninitThreadIfPossible();
    _DUI_ShellStyleSheet_UninitProcessIfPossible();
  }
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
}
