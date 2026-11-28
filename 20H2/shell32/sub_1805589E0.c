/*
 * XREFs of sub_1805589E0 @ 0x1805589E0
 * Callers:
 *     sub_180558BCC @ 0x180558BCC (sub_180558BCC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805598DC @ 0x1805598DC (sub_1805598DC.c)
 *     sub_180559C54 @ 0x180559C54 (sub_180559C54.c)
 */

__int64 __fastcall sub_1805589E0(GUID *a1, _QWORD *a2)
{
  __int64 result; // rax
  WCHAR SourceString[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = sub_180559C54(a1);
  if ( (int)result >= 0 )
    return sub_1805598DC(SourceString);
  return result;
}
