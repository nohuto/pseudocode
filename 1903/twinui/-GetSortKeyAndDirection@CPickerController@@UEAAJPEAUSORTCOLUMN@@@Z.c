/*
 * XREFs of ?GetSortKeyAndDirection@CPickerController@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x180092820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetSortKeyAndDirection(CPickerController *this, SORTCOLUMN *pSortKeyAndDirection)
{
  __int64 result; // rax

  result = 0LL;
  pSortKeyAndDirection->propkey.fmtid = *(_GUID *)((char *)&this->_spszAppUserModelId._cchStringDataCapacity + 4);
  *(_QWORD *)&pSortKeyAndDirection->propkey.pid = *(_QWORD *)&this->_fIHMIsDisplayed;
  return result;
}
