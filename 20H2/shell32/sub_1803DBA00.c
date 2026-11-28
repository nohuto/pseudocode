/*
 * XREFs of sub_1803DBA00 @ 0x1803DBA00
 * Callers:
 *     sub_1803DA620 @ 0x1803DA620 (sub_1803DA620.c)
 * Callees:
 *     sub_18026EB44 @ 0x18026EB44 (sub_18026EB44.c)
 */

__int64 __fastcall sub_1803DBA00(__int64 a1)
{
  __int64 result; // rax

  sub_18026EB44(a1);
  *(_QWORD *)a1 = &off_1805C32C8;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805B5340;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 96));
  *(_WORD *)(a1 + 108) = 0;
  result = a1;
  *(_BYTE *)(a1 + 110) = 0;
  return result;
}
