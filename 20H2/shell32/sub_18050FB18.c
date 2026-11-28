/*
 * XREFs of sub_18050FB18 @ 0x18050FB18
 * Callers:
 *     sub_180428900 @ 0x180428900 (sub_180428900.c)
 *     sub_180428950 @ 0x180428950 (sub_180428950.c)
 *     sub_1804289A0 @ 0x1804289A0 (sub_1804289A0.c)
 *     sub_1804EB710 @ 0x1804EB710 (sub_1804EB710.c)
 * Callees:
 *     sub_18050F730 @ 0x18050F730 (sub_18050F730.c)
 */

__int64 __fastcall sub_18050FB18(int a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  SHCORE_131(6LL);
  v6 = a1;
  CurrentThreadId = GetCurrentThreadId();
  return sub_18050F730(v4, v3, CurrentThreadId, &v6);
}
