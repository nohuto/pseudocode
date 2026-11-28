/*
 * XREFs of sub_1800EE85C @ 0x1800EE85C
 * Callers:
 *     sub_1800EDC3C @ 0x1800EDC3C (sub_1800EDC3C.c)
 * Callees:
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 */

HWND __fastcall sub_1800EE85C(__int64 a1, HWND a2)
{
  DWORD CurrentThreadId; // esi
  HWND result; // rax

  CurrentThreadId = GetCurrentThreadId();
  while ( 1 )
  {
    result = GetParent(a2);
    a2 = result;
    if ( !result )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(result, 0LL) )
      sub_18008A6C4((__int64)a2, (__int64)sub_1800FF660, 0LL, a1);
  }
  return result;
}
