/*
 * XREFs of sub_1803C4090 @ 0x1803C4090
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5C80 @ 0x1800C5C80 (sub_1800C5C80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C53DC @ 0x1803C53DC (sub_1803C53DC.c)
 *     sub_1803C5698 @ 0x1803C5698 (sub_1803C5698.c)
 */

__int64 __fastcall sub_1803C4090(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  if ( (unsigned int)sub_1803C5698(a1, &v7) )
    return sub_1800C5C80((__int64)&off_1805D6950, 3u, v7, v5);
  result = sub_1803C53DC(a1 - 32);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 128) + 152LL))(
             *(_QWORD *)(a1 + 128),
             v7,
             a3);
  return result;
}
