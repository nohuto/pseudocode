/*
 * XREFs of sub_180236548 @ 0x180236548
 * Callers:
 *     sub_180233CB0 @ 0x180233CB0 (sub_180233CB0.c)
 *     sub_18023427C @ 0x18023427C (sub_18023427C.c)
 *     sub_18023514C @ 0x18023514C (sub_18023514C.c)
 *     sub_180357080 @ 0x180357080 (sub_180357080.c)
 *     sub_180357160 @ 0x180357160 (sub_180357160.c)
 *     sub_1803E6980 @ 0x1803E6980 (sub_1803E6980.c)
 *     sub_1803E6A30 @ 0x1803E6A30 (sub_1803E6A30.c)
 *     sub_1803E6AE0 @ 0x1803E6AE0 (sub_1803E6AE0.c)
 *     sub_1803E6C30 @ 0x1803E6C30 (sub_1803E6C30.c)
 *     sub_18057D4F4 @ 0x18057D4F4 (sub_18057D4F4.c)
 *     sub_18057D5A4 @ 0x18057D5A4 (sub_18057D5A4.c)
 *     sub_18057D7C4 @ 0x18057D7C4 (sub_18057D7C4.c)
 *     sub_18057D914 @ 0x18057D914 (sub_18057D914.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180236548(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
