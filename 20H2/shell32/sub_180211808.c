/*
 * XREFs of sub_180211808 @ 0x180211808
 * Callers:
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     SHELL32_853 @ 0x180054BF0 (SHELL32_853.c)
 *     sub_180216498 @ 0x180216498 (sub_180216498.c)
 *     sub_180385A10 @ 0x180385A10 (sub_180385A10.c)
 *     sub_1803B6A24 @ 0x1803B6A24 (sub_1803B6A24.c)
 *     sub_180443A40 @ 0x180443A40 (sub_180443A40.c)
 * Callees:
 *     sub_180061F04 @ 0x180061F04 (sub_180061F04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_180211808(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), int a2)
{
  char v3; // bl
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)sub_180061F04(a1, &v5) >= 0 )
    return (a2 & v5) == 0;
  return v3;
}
