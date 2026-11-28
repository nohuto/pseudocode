/*
 * XREFs of sub_180541620 @ 0x180541620
 * Callers:
 *     sub_18054F120 @ 0x18054F120 (sub_18054F120.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048AB78 @ 0x18048AB78 (sub_18048AB78.c)
 *     sub_18053DB7C @ 0x18053DB7C (sub_18053DB7C.c)
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 */

__int64 __fastcall sub_180541620(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  result = sub_1805403BC(a1, a2, 0LL, (int *)&v7, 0LL);
  if ( (int)result >= 0 )
  {
    sub_18048AB78(*(LPVOID **)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 8LL) + 8LL * (int)v7), 1);
    sub_1800A6310(*(_QWORD *)(a1 + 280), v7);
    v4 = *(_QWORD *)a1;
    v5 = v7;
    ++*(_DWORD *)(a1 + 372);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(v4 + 416))(a1, v5);
    result = sub_18053DB7C(a1, v6);
    *(_DWORD *)(a1 + 368) |= 0x100000u;
  }
  return result;
}
