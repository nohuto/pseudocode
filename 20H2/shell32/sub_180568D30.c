/*
 * XREFs of sub_180568D30 @ 0x180568D30
 * Callers:
 *     sub_1805694D8 @ 0x1805694D8 (sub_1805694D8.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     sub_180569408 @ 0x180569408 (sub_180569408.c)
 *     sub_180589C68 @ 0x180589C68 (sub_180589C68.c)
 */

__int64 __fastcall sub_180568D30(__int64 a1)
{
  __int64 result; // rax

  sub_180569408(*(_QWORD *)(a1 + 8));
  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    sub_1800A7830(*(LPVOID *)(a1 + 16), (unsigned int (__fastcall *)(_QWORD, __int64))sub_180568CB0, 0LL);
    *(_QWORD *)(a1 + 16) = 0LL;
    return 0LL;
  }
  return result;
}
