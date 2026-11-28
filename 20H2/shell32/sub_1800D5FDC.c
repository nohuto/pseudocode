/*
 * XREFs of sub_1800D5FDC @ 0x1800D5FDC
 * Callers:
 *     sub_1800D5FA0 @ 0x1800D5FA0 (sub_1800D5FA0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

int __fastcall sub_1800D5FDC(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = off_1805A23B8;
  *(_QWORD *)(a1 + 8) = off_18058AEE8;
  *(_QWORD *)(a1 + 16) = off_18058AEC8;
  *(_QWORD *)(a1 + 24) = off_18058AEA8;
  *(_QWORD *)(a1 + 32) = off_18058AE88;
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_1800DE7B0(a1 + 112);
  sub_180071A98((__int64 *)(a1 + 120));
  sub_1800444F8((__int64 *)(a1 + 128));
  v2 = *(void **)(a1 + 136);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  return sub_18003FE70(a1);
}
