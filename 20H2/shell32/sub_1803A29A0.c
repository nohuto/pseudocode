/*
 * XREFs of sub_1803A29A0 @ 0x1803A29A0
 * Callers:
 *     sub_18039FC80 @ 0x18039FC80 (sub_18039FC80.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1803A29A0(void *a1)
{
  if ( a1 )
  {
    sub_1800444F8((__int64 *)a1);
    sub_180071A98((__int64 *)a1 + 1);
    sub_1800444F8((__int64 *)a1 + 3);
    LocalFree(*((HLOCAL *)a1 + 6));
    memset(a1, 0, 0x48uLL);
  }
  return 1LL;
}
