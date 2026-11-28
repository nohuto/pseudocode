/*
 * XREFs of sub_1801C5F70 @ 0x1801C5F70
 * Callers:
 *     sub_18002DC90 @ 0x18002DC90 (sub_18002DC90.c)
 *     sub_180048488 @ 0x180048488 (sub_180048488.c)
 *     sub_1800B50EC @ 0x1800B50EC (sub_1800B50EC.c)
 *     sub_1801C60C0 @ 0x1801C60C0 (sub_1801C60C0.c)
 *     sub_1801E3634 @ 0x1801E3634 (sub_1801E3634.c)
 *     sub_18021D934 @ 0x18021D934 (sub_18021D934.c)
 *     sub_180269F14 @ 0x180269F14 (sub_180269F14.c)
 *     sub_1804002F8 @ 0x1804002F8 (sub_1804002F8.c)
 *     sub_180471C00 @ 0x180471C00 (sub_180471C00.c)
 *     sub_1804F07AC @ 0x1804F07AC (sub_1804F07AC.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1801C5F70(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( sub_1800483F8((__int64)a1, 0x200000000000LL) )
      sub_1800830C0(v1, (unsigned __int8 *)dword_180612301, v2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
