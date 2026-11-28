/*
 * XREFs of sub_18026EC24 @ 0x18026EC24
 * Callers:
 *     sub_18026E7B4 @ 0x18026E7B4 (sub_18026E7B4.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18026EC24(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx

  v1 = (_QWORD *)(a1 + 16);
  sub_180045640((_QWORD *)(a1 + 16));
  v3 = qword_1806D67F0;
  *(_QWORD *)a1 = off_1805B5620;
  *(_QWORD *)(a1 + 8) = off_1805B5570;
  *v1 = off_1805B5590;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = off_1805B5BD0;
  *(_QWORD *)(a1 + 8) = off_1805B5BB0;
  *v1 = off_1805B5590;
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  return a1;
}
