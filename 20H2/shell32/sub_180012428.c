/*
 * XREFs of sub_180012428 @ 0x180012428
 * Callers:
 *     sub_18000FE24 @ 0x18000FE24 (sub_18000FE24.c)
 * Callees:
 *     sub_1800C7D78 @ 0x1800C7D78 (sub_1800C7D78.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180012428(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  sub_1800C7D78();
  v2 = qword_1806D67F0;
  *(_QWORD *)a1 = off_180595680;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805955B8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(IID *)(a1 + 24) = stru_180602260;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 48), 0, 0);
  *(_QWORD *)(a1 + 88) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_BYTE *)(a1 + 104) = 0;
  return result;
}
