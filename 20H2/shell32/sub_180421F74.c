/*
 * XREFs of sub_180421F74 @ 0x180421F74
 * Callers:
 *     sub_180422030 @ 0x180422030 (sub_180422030.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

void __fastcall sub_180421F74(DirectUI::Element *a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &off_1805C64D8;
  *((_QWORD *)a1 + 25) = off_1805BC258;
  *((_QWORD *)a1 + 26) = off_1805BC270;
  *((_QWORD *)a1 + 28) = off_1805C6640;
  v2 = (void *)*((_QWORD *)a1 + 29);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    *((_QWORD *)a1 + 29) = 0LL;
  }
  sub_1800E8CF4(a1);
}
