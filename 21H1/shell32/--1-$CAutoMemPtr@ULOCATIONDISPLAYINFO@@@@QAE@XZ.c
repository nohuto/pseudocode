/*
 * XREFs of ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QAE@XZ @ 0x69BBF0A2
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UAGJPAUIShellItem@@00@Z @ 0x69BC0AC0 (-UpdateLocations@CProgressDialog@@UAGJPAUIShellItem@@00@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AAEJXZ @ 0x69BC3F27 (-_UpdateItemName@CProgressDialog@@AAEJXZ.c)
 * Callees:
 *     ??_GLOCATIONDISPLAYINFO@@QAEPAXI@Z @ 0x69BBF2B1 (--_GLOCATIONDISPLAYINFO@@QAEPAXI@Z.c)
 */

LOCATIONDISPLAYINFO *__thiscall CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>(int *this)
{
  LOCATIONDISPLAYINFO *result; // eax

  result = (LOCATIONDISPLAYINFO *)*this;
  *this = 0;
  if ( result )
    return (LOCATIONDISPLAYINFO *)LOCATIONDISPLAYINFO::`scalar deleting destructor'(result, (unsigned int)this);
  return result;
}
