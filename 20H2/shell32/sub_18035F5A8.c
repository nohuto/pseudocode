/*
 * XREFs of sub_18035F5A8 @ 0x18035F5A8
 * Callers:
 *     sub_18035FEEC @ 0x18035FEEC (sub_18035FEEC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035F5A8(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805A94C0;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = off_1805A9538;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 56) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
