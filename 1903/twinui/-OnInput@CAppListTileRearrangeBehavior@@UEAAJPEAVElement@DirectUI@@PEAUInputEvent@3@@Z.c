/*
 * XREFs of ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802B0DF0
 * Callers:
 *     ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802ADB40 (-OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802A6ED0 (-OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x1802B1248 (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z.c)
 */

__int64 __fastcall CAppListTileRearrangeBehavior::OnInput(
        CAppListTileRearrangeBehavior *this,
        DirectUI::Element *peFrom,
        DirectUI::InputEvent *pInput)
{
  unsigned int v6; // edx
  __int64 result; // rax

  if ( *(_QWORD *)&pInput->nDevice != 0x300000001LL )
    goto LABEL_8;
  v6 = 12;
  if ( (pInput->uModifiers & 0xC) == 0 || (pInput->uModifiers & 0x30) == 0 )
    goto LABEL_8;
  if ( LOWORD(pInput[1].peTarget) != 38 )
  {
    if ( LOWORD(pInput[1].peTarget) != 40 )
      goto LABEL_8;
    v6 = 14;
  }
  CAppListTileRearrangeBehavior::_DoKeyboardRearrange(this, v6);
  pInput->fHandled = 1;
LABEL_8:
  result = 0LL;
  if ( !pInput->fHandled )
    return CRearrangeBehavior::OnInput(this, peFrom, pInput);
  return result;
}
