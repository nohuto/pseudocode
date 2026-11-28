/*
 * XREFs of ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x1801DEF68
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x1801DC584 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1801E2AD4 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::_AllowMakeDefault(__int64 a1, int a2)
{
  char v2; // bl
  int v3; // eax

  if ( *(_BYTE *)(a1 + 535) )
    return 0;
  v2 = 1;
  if ( a2 == 1 )
    return 0;
  v3 = *(_DWORD *)(a1 + 512);
  if ( (v3 & 0x40) == 0 )
    goto LABEL_6;
  if ( (v3 & 1) == 0 )
  {
    if ( (*(_BYTE *)(a1 + 540) & 2) == 0 )
      return 0;
LABEL_6:
    if ( (v3 & 1) == 0 && (*(_BYTE *)(a1 + 540) & 2) == 0 )
      return v2;
  }
  if ( !(unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*(_QWORD *)(a1 + 256)) )
    return 0;
  return v2;
}
