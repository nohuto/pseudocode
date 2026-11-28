/*
 * XREFs of SHELL32_95 @ 0x1800385A0
 * Callers:
 *     SHELL32_SHLogILFromFSIL @ 0x1802AA0F0 (SHELL32_SHLogILFromFSIL.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180476350 @ 0x180476350 (sub_180476350.c)
 *     sub_180477960 @ 0x180477960 (sub_180477960.c)
 *     sub_18050F158 @ 0x18050F158 (sub_18050F158.c)
 *     sub_18051FA60 @ 0x18051FA60 (sub_18051FA60.c)
 * Callees:
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

__int64 __fastcall SHELL32_95(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = sub_180038600(a1, a2, 31LL, &v4);
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147467259 )
    sub_1801E13B8(retaddr, 3005LL, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp");
  return v4;
}
