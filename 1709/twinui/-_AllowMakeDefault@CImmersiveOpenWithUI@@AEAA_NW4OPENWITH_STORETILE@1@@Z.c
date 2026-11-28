/*
 * XREFs of ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x18027DBD8
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027B2C4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180281770 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::_AllowMakeDefault(
        CImmersiveOpenWithUI *this,
        CImmersiveOpenWithUI::OPENWITH_STORETILE storetileIsClicked)
{
  char v2; // bl
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // eax

  if ( this->_fEmptyExt )
    return 0;
  v2 = 1;
  if ( storetileIsClicked == OW_STORETILE_SELECTED )
    return 0;
  openwithflags = this->_openwithflags;
  if ( (openwithflags & 0x40) == 0 )
    goto LABEL_6;
  if ( (openwithflags & 1) == 0 )
  {
    if ( (this->_openwithlayout & 2) == 0 )
      return 0;
LABEL_6:
    if ( (openwithflags & 1) == 0 && (this->_openwithlayout & 2) == 0 )
      return v2;
  }
  if ( DirectUI::TouchCheckBox::GetCheckedState(this->_peCheckBox) == CSF_Unchecked )
    return 0;
  return v2;
}
