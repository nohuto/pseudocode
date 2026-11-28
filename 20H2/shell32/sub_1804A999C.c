/*
 * XREFs of sub_1804A999C @ 0x1804A999C
 * Callers:
 *     sub_1804A9E5C @ 0x1804A9E5C (sub_1804A9E5C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A999C(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805CCA38;
  *(_QWORD *)(a1 + 8) = off_1805CCA10;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)(a1 + 24) = 1LL;
  *(_QWORD *)a1 = &off_1805CC9E0;
  *(_QWORD *)(a1 + 8) = off_1805CC9B8;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 56) = 0;
  *(_WORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  return result;
}
