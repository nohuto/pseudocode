/*
 * XREFs of sub_180010CE0 @ 0x180010CE0
 * Callers:
 *     sub_18000F680 @ 0x18000F680 (sub_18000F680.c)
 *     sub_1800105E4 @ 0x1800105E4 (sub_1800105E4.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_1800D50C0 @ 0x1800D50C0 (sub_1800D50C0.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     sub_1801DE920 @ 0x1801DE920 (sub_1801DE920.c)
 *     sub_1801DFF60 @ 0x1801DFF60 (sub_1801DFF60.c)
 *     sub_1802B5E48 @ 0x1802B5E48 (sub_1802B5E48.c)
 *     sub_1804730F0 @ 0x1804730F0 (sub_1804730F0.c)
 *     sub_18056B8E0 @ 0x18056B8E0 (sub_18056B8E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180010CE0(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
