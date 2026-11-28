/*
 * XREFs of sub_180283E04 @ 0x180283E04
 * Callers:
 *     sub_1802843C4 @ 0x1802843C4 (sub_1802843C4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180283E04(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805B6118;
  *(_QWORD *)(a1 + 16) = off_1805B60F0;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 48) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 40) = 1;
  return result;
}
