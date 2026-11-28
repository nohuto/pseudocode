/*
 * XREFs of sub_18048F2DC @ 0x18048F2DC
 * Callers:
 *     sub_18048F330 @ 0x18048F330 (sub_18048F330.c)
 *     sub_18048F3E4 @ 0x18048F3E4 (sub_18048F3E4.c)
 *     sub_18048F630 @ 0x18048F630 (sub_18048F630.c)
 *     sub_18048F6D0 @ 0x18048F6D0 (sub_18048F6D0.c)
 *     sub_18048F748 @ 0x18048F748 (sub_18048F748.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_18048F2DC(__int64 a1)
{
  *(_QWORD *)a1 = off_1805CBAE8;
  *(_QWORD *)(a1 + 8) = off_1805CB868;
  *(_QWORD *)(a1 + 16) = off_1805CB848;
  LocalFree(*(HLOCAL *)(a1 + 32));
  return sub_1800444F8((__int64 *)(a1 + 24));
}
