/*
 * XREFs of sub_1805553E4 @ 0x1805553E4
 * Callers:
 *     sub_1803FD680 @ 0x1803FD680 (sub_1803FD680.c)
 * Callees:
 *     sub_180556024 @ 0x180556024 (sub_180556024.c)
 */

__int64 __fastcall sub_1805553E4(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[5]; // [rsp+40h] [rbp-28h] BYREF

  v4[1] = 0LL;
  v4[2] = 0LL;
  v4[0] = DeleteFileW;
  return sub_180556024(a1, 64LL, a3, v4);
}
