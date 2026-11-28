/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitThreadIfPossible@@YAXXZ @ 0x1800FC1B0
 * Callers:
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1800FC168 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x1801A1A20 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void _DUI_ShellStyleSheet_UninitThreadIfPossible(void)
{
  LPVOID Value; // rbx
  LPVOID v1; // rax
  DirectUI::DUIXmlParser *v2; // rax

  Value = TlsGetValue(g_dwSlotThreadInitCount);
  v1 = TlsGetValue(g_tlsDUIDeferUninitialization);
  if ( !Value && !v1 )
  {
    v2 = (DirectUI::DUIXmlParser *)TlsGetValue(g_dwSlotShellStyleSheet);
    if ( v2 )
    {
      DirectUI::DUIXmlParser::Destroy(v2);
      TlsSetValue(g_dwSlotShellStyleSheet, 0LL);
    }
    UnInitThread();
  }
}
