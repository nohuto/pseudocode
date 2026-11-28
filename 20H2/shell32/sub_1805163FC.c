/*
 * XREFs of sub_1805163FC @ 0x1805163FC
 * Callers:
 *     sub_180388378 @ 0x180388378 (sub_180388378.c)
 *     sub_1803B34DC @ 0x1803B34DC (sub_1803B34DC.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805163FC(__int64 a1, __int64 a2, _WORD *a3)
{
  __int16 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  _WORD *v8; // [rsp+30h] [rbp-18h]

  v8 = a3;
  v7 = sub_18004C818(a3, 0LL);
  v6 = 4113;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int16 *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v6);
}
