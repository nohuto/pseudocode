/*
 * XREFs of sub_1800EE9C8 @ 0x1800EE9C8
 * Callers:
 *     sub_1800EC68C @ 0x1800EC68C (sub_1800EC68C.c)
 *     sub_1800EE8DC @ 0x1800EE8DC (sub_1800EE8DC.c)
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 */

HWND __fastcall sub_1800EE9C8(__int64 a1, HWND a2)
{
  DWORD CurrentThreadId; // edi
  HWND result; // rax

  CurrentThreadId = GetCurrentThreadId();
  while ( 1 )
  {
    result = GetParent(a2);
    a2 = result;
    if ( !result )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(result, 0LL) )
      sub_1800A41B8((__int64)a2, (__int64)sub_1800FF660, 0LL);
  }
  return result;
}
