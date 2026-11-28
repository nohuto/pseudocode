/*
 * XREFs of sub_1803C35C0 @ 0x1803C35C0
 * Callers:
 *     sub_1803C41C8 @ 0x1803C41C8 (sub_1803C41C8.c)
 * Callees:
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1803C5398 @ 0x1803C5398 (sub_1803C5398.c)
 */

__int64 __fastcall sub_1803C35C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  void *Src; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  result = sub_1803C5398(a2, &Src);
  if ( (int)result >= 0 )
    return sub_1800D0680((char *)Src, a3);
  return result;
}
