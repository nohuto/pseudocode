/*
 * XREFs of sub_18051769C @ 0x18051769C
 * Callers:
 *     sub_180207AA8 @ 0x180207AA8 (sub_180207AA8.c)
 *     sub_1804F4F24 @ 0x1804F4F24 (sub_1804F4F24.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051769C(__int64 a1, __int64 a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  v3 = 0LL;
  LOWORD(v3) = 11;
  WORD4(v3) = -1;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a1 + 32LL))(a1, a2, &v3);
}
