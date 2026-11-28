/*
 * XREFs of sub_18035A644 @ 0x18035A644
 * Callers:
 *     sub_18035A568 @ 0x18035A568 (sub_18035A568.c)
 *     sub_18035A8B0 @ 0x18035A8B0 (sub_18035A8B0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     sub_180364CFC @ 0x180364CFC (sub_180364CFC.c)
 */

void __fastcall sub_18035A644(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805BE278;
  *(_QWORD *)(a1 + 8) = off_1805BE1E8;
  *(_QWORD *)(a1 + 16) = off_1805BE140;
  *(_QWORD *)(a1 + 24) = off_1805BE110;
  *(_QWORD *)(a1 + 32) = off_1805BE0F0;
  *(_QWORD *)(a1 + 40) = off_1805BE0D0;
  *(_QWORD *)(a1 + 48) = off_1805BE3C0;
  *(_QWORD *)(a1 + 56) = off_1805BE3A0;
  *(_QWORD *)(a1 + 64) = off_1805BE360;
  *(_QWORD *)(a1 + 72) = off_1805BE340;
  sub_1800BA6A0(*(_QWORD *)(a1 + 96), (unsigned int (__fastcall *)(_QWORD, __int64))sub_180366280, 0LL);
  sub_180364CFC(a1);
  sub_1800444F8((__int64 *)(a1 + 144));
  sub_1800444F8((__int64 *)(a1 + 112));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_1800A7830(*(LPVOID *)(a1 + 96), (unsigned int (__fastcall *)(_QWORD, __int64))sub_180364740, 0LL);
  *(_QWORD *)(a1 + 96) = 0LL;
}
