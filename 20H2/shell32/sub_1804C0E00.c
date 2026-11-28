/*
 * XREFs of sub_1804C0E00 @ 0x1804C0E00
 * Callers:
 *     sub_1804C0EC0 @ 0x1804C0EC0 (sub_1804C0EC0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804BECB8 @ 0x1804BECB8 (sub_1804BECB8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C0E00(__int64 a1, unsigned int a2, void **a3)
{
  int v5; // ebx
  __int64 v6; // r8
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a2 < 6 )
  {
    ppv = 0LL;
    v5 = SHGetKnownFolderItem_0(
           (const KNOWNFOLDERID *const)&unk_1806D57A0 + a2,
           KF_FLAG_DEFAULT,
           0LL,
           &stru_1805F46A0,
           &ppv);
    if ( v5 >= 0 )
      v5 = sub_1804BECB8((__int64)ppv, *(_BYTE *)(a1 + 12), v6, a3);
    sub_180005630((__int64 *)&ppv);
  }
  else
  {
    return 1;
  }
  return (unsigned int)v5;
}
