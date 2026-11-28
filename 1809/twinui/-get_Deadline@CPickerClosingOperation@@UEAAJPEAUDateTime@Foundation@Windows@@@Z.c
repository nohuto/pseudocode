/*
 * XREFs of ?get_Deadline@CPickerClosingOperation@@UEAAJPEAUDateTime@Foundation@Windows@@@Z @ 0x180309AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingOperation::get_Deadline(
        CPickerClosingOperation *this,
        struct Windows::Foundation::DateTime *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( (HIDWORD(*((_QWORD *)this + 9)) & 0x80000000) == 0 )
    *(_QWORD *)a2 = *((unsigned int *)this + 18);
  else
    return (unsigned int)-2147483637;
  return v2;
}
