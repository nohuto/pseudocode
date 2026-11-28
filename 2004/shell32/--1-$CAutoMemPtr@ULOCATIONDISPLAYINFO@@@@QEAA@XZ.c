/*
 * XREFs of ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ @ 0x1803D0DD4
 * Callers:
 *     _CProgressDialog::UpdateLocations_::_1_::dtor$0 @ 0x1803D2CB9 (_CProgressDialog--UpdateLocations_--_1_--dtor$0.c)
 *     _CProgressDialog::UpdateLocations_::_1_::dtor$1 @ 0x1803D2CC5 (_CProgressDialog--UpdateLocations_--_1_--dtor$1.c)
 *     _CProgressDialog::_UpdateItemName_::_1_::dtor$0 @ 0x1803D70D6 (_CProgressDialog--_UpdateItemName_--_1_--dtor$0.c)
 * Callees:
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1803D100C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 */

LOCATIONDISPLAYINFO *__fastcall CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>(
        LOCATIONDISPLAYINFO **a1,
        unsigned int a2)
{
  LOCATIONDISPLAYINFO *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (LOCATIONDISPLAYINFO *)LOCATIONDISPLAYINFO::`scalar deleting destructor'(result, a2);
  return result;
}
