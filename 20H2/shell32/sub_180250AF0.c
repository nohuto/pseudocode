/*
 * XREFs of sub_180250AF0 @ 0x180250AF0
 * Callers:
 *     sub_180253794 @ 0x180253794 (sub_180253794.c)
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 *     sub_1804C0B3C @ 0x1804C0B3C (sub_1804C0B3C.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180250AF0(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  unsigned int *v4; // [rsp+20h] [rbp-38h] BYREF
  STGMEDIUM v5; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  if ( (int)sub_180005DE8(a1, (__int64)&v5, (__int64)&v4) >= 0 )
  {
    v1 = *v4;
    sub_180005D84(v2, &v5);
  }
  return v1;
}
