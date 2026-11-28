/*
 * XREFs of sub_1803C3350 @ 0x1803C3350
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010965C @ 0x18010965C (sub_18010965C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F4B4C @ 0x1802F4B4C (sub_1802F4B4C.c)
 *     sub_1803C53DC @ 0x1803C53DC (sub_1803C53DC.c)
 *     sub_1803C5698 @ 0x1803C5698 (sub_1803C5698.c)
 */

__int64 __fastcall sub_1803C3350(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = a3;
  if ( a2 )
    return sub_1802F4B4C(a1 & -(__int64)(a1 != 32), a2, a3, a4);
  if ( (unsigned int)sub_1803C5698(a1, &v7) )
    return sub_18010965C((__int64)hInstance, (__int64)&off_1805D6950, 3u, v7, a4);
  result = sub_1803C53DC(a1 - 32);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 128) + 144LL))(
             *(_QWORD *)(a1 + 128),
             0LL,
             v7,
             a4);
  return result;
}
