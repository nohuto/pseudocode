/*
 * XREFs of SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1804B9160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1804B7FC4 @ 0x1804B7FC4 (sub_1804B7FC4.c)
 *     sub_1804B8418 @ 0x1804B8418 (sub_1804B8418.c)
 *     sub_1804B8CB0 @ 0x1804B8CB0 (sub_1804B8CB0.c)
 */

__int64 __fastcall SHELL32_SendToMenu_VerifyTargetedCommand(__int64 a1, __int64 a2, unsigned int a3, const WCHAR *a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-10h] BYREF

  v5 = sub_1804B7FC4(a1, a2, a3, &v8);
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    v5 = sub_1804B8CB0((__int64)v8, a4, &v7);
    sub_180005630(&v7);
    sub_1804B8418((__int64)v8);
  }
  return (unsigned int)v5;
}
