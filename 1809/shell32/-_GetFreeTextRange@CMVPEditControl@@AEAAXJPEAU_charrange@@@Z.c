/*
 * XREFs of ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x1802F92DC
 * Callers:
 *     ?_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z @ 0x1802F7C54 (-_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x1802F8E60 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x1802FC000 (-_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1802FCB74 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x1802FC56C (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 */

void __fastcall CMVPEditControl::_GetFreeTextRange(CMVPEditControl *this, LONG a2, struct _charrange *a3)
{
  int v4; // edi
  int v7; // ebp
  LONG v8; // eax

  v4 = 0;
  a3->cpMin = 0;
  a3->cpMax = GetWindowTextLengthW(*((HWND *)this + 44));
  if ( *((char *)this + 704) < 0 )
    a3->cpMax -= lstrlenW(*((LPCWSTR *)this + 80));
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      v8 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v4);
      if ( v8 >= a2 )
        break;
      ++v4;
      a3->cpMin = v8 + 1;
      if ( v4 >= v7 )
        return;
    }
    a3->cpMax = v8;
  }
}
