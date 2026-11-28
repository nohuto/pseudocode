/*
 * XREFs of ?GetSortKeyAndDirection@CPickerController@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x180044E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetSortKeyAndDirection(CPickerController *this, struct SORTCOLUMN *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct SORTCOLUMN *)((char *)this + 828);
  return result;
}
