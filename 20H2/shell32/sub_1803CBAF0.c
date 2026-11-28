/*
 * XREFs of sub_1803CBAF0 @ 0x1803CBAF0
 * Callers:
 *     sub_1803C90E0 @ 0x1803C90E0 (sub_1803C90E0.c)
 *     sub_1803C9580 @ 0x1803C9580 (sub_1803C9580.c)
 *     sub_1803C95E0 @ 0x1803C95E0 (sub_1803C95E0.c)
 *     sub_1803C9640 @ 0x1803C9640 (sub_1803C9640.c)
 *     sub_1803C9750 @ 0x1803C9750 (sub_1803C9750.c)
 *     sub_1803C97C0 @ 0x1803C97C0 (sub_1803C97C0.c)
 *     sub_1803CA890 @ 0x1803CA890 (sub_1803CA890.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBB48 @ 0x1803CBB48 (sub_1803CBB48.c)
 */

__int64 __fastcall sub_1803CBAF0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = a1 + 168;
  if ( *(_QWORD *)(a1 + 168) )
    return 0LL;
  result = sub_1803CBB48(a1, 0LL);
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 160))(
             *(_QWORD *)(a1 + 160),
             &stru_1805F4748,
             v1);
  return result;
}
