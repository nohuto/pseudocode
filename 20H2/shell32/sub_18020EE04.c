/*
 * XREFs of sub_18020EE04 @ 0x18020EE04
 * Callers:
 *     sub_18020EF38 @ 0x18020EF38 (sub_18020EF38.c)
 *     sub_18020F0B0 @ 0x18020F0B0 (sub_18020F0B0.c)
 *     sub_18023F158 @ 0x18023F158 (sub_18023F158.c)
 *     sub_18023F23E @ 0x18023F23E (sub_18023F23E.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

__int64 __fastcall sub_18020EE04(__int64 *a1)
{
  __int64 result; // rax
  void *v3; // rcx
  void *v4; // rcx

  *a1 = (__int64)&off_1805B2E10;
  sub_1800444F8(a1 + 1);
  sub_180071A98(a1 + 2);
  sub_1800444F8(a1 + 4);
  sub_180071A98(a1 + 5);
  result = sub_1800DE7B0(a1 + 6);
  v3 = (void *)a1[11];
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    a1[11] = 0LL;
    result = sub_1800B0EB0(0LL);
    a1[11] = 0LL;
  }
  v4 = (void *)a1[10];
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    a1[10] = 0LL;
    result = sub_1800B0EB0(0LL);
    a1[10] = 0LL;
  }
  return result;
}
