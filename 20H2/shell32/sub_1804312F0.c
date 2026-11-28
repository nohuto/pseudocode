/*
 * XREFs of sub_1804312F0 @ 0x1804312F0
 * Callers:
 *     sub_18042B430 @ 0x18042B430 (sub_18042B430.c)
 *     sub_18042C7E0 @ 0x18042C7E0 (sub_18042C7E0.c)
 *     sub_18042C980 @ 0x18042C980 (sub_18042C980.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042F75C @ 0x18042F75C (sub_18042F75C.c)
 */

__int64 __fastcall sub_1804312F0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v7; // esi
  int v8; // [rsp+30h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 880) + 232LL))(*(_QWORD *)(a1 + 880), &v8);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    if ( v8 != 4 )
    {
      v7 = 1;
      a2 = sub_18042F75C(a1, a2);
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 1016) + 208LL))(
             *(_QWORD *)(a1 + 1016),
             v7,
             a2,
             a3);
  }
  return result;
}
