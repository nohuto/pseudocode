/*
 * XREFs of ?get_Deadline@CPickerClosingOperation@@UEAAJPEAUDateTime@Foundation@Windows@@@Z @ 0x1802A2170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingOperation::get_Deadline(
        CPickerClosingOperation *this,
        struct Windows::Foundation::DateTime *a2)
{
  unsigned __int64 v2; // r8
  __int64 result; // rax

  v2 = *((_QWORD *)this + 9);
  result = 0LL;
  if ( (v2 & 0x8000000000000000uLL) != 0LL )
    return 2147483659LL;
  *(_QWORD *)a2 = (unsigned int)v2 | (HIDWORD(v2) << 32);
  return result;
}
