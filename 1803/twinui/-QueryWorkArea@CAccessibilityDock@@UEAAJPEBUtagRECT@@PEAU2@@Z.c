/*
 * XREFs of ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x18009FA60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1800A0F40 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::QueryWorkArea(
        CAccessibilityDock *this,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AccessibilityDocking_QueryWorkArea_Start);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 108)) )
  {
    CopyRect((LPRECT)((char *)this + 108), a2);
    CAccessibilityDock::_ForceUndock((char *)this - 88, 0LL);
  }
  SetRectEmpty(a3);
  if ( *((_DWORD *)this + 16) )
  {
    CopyRect(a3, a2);
    a3->top = a3->bottom - *((_DWORD *)this + 16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AccessibilityDocking_QueryWorkArea_Stop);
  return 0LL;
}
