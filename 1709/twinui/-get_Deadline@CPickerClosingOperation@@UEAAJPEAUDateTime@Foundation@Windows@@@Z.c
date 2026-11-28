/*
 * XREFs of ?get_Deadline@CPickerClosingOperation@@UEAAJPEAUDateTime@Foundation@Windows@@@Z @ 0x18035DA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingOperation::get_Deadline(
        CPickerClosingOperation *this,
        Windows::Foundation::DateTime *pValue)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = 0LL;
  v3 = HIDWORD(*(_QWORD *)&this->_ftDeadline);
  if ( (int)v3 < 0 )
    return 2147483659LL;
  pValue->UniversalTime = this->_ftDeadline.dwLowDateTime | (unsigned __int64)(v3 << 32);
  return result;
}
