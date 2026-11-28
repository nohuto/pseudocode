/*
 * XREFs of ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x1800D5CFC
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800D6200 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x1800D5D68 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 */

__int64 __fastcall bond::detail::basic_string_stream<1024>::operator<<(__int64 a1, int a2)
{
  char Buffer[256]; // [rsp+20h] [rbp-118h] BYREF

  Buffer[0] = 0;
  sprintf(Buffer, "%u", a2);
  return bond::detail::basic_string_stream<1024>::operator<<(a1, Buffer);
}
