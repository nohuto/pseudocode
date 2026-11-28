/*
 * XREFs of sub_18043C0E0 @ 0x18043C0E0
 * Callers:
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FC7EC (SHELL32_CloseAutoplayPrompt_0.c)
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FC844 @ 0x1800FC844 (sub_1800FC844.c)
 *     sub_1802A0050 @ 0x1802A0050 (sub_1802A0050.c)
 *     sub_18043C170 @ 0x18043C170 (sub_18043C170.c)
 *     sub_18043C1BC @ 0x18043C1BC (sub_18043C1BC.c)
 */

__int64 __fastcall sub_18043C0E0(_RTL_RUN_ONCE *a1, const WCHAR *a2)
{
  int v4; // ebx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800B465C(a1 + 2);
  v4 = 0;
  if ( (int)sub_1800FC844((__int64)a1, a2, (__int64 *)&v6) >= 0 )
  {
    v4 = sub_18043C170(v6, 0LL);
    if ( v4 >= 0 )
      v4 = sub_18043C1BC(a1, a2);
    sub_1802A0050(v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&a1[2]);
  return (unsigned int)v4;
}
