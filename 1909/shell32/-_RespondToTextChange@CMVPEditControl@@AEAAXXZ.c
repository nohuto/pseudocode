/*
 * XREFs of ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ @ 0x180302548
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x1803005B4 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x180302228 (-_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z.c)
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x1803023E4 (-_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180302C34 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

void __fastcall CMVPEditControl::_RespondToTextChange(unsigned __int16 **this)
{
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_RespondToDelimiter((const unsigned __int16 **)this, this[78], this[75]);
  CMVPEditControl::_RespondToNewFreeText((CMVPEditControl *)this);
  *((_DWORD *)this + 171) = 0;
  *((_DWORD *)this + 170) = 0;
}
