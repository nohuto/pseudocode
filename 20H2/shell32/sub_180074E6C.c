/*
 * XREFs of sub_180074E6C @ 0x180074E6C
 * Callers:
 *     sub_180074E24 @ 0x180074E24 (sub_180074E24.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180479920 @ 0x180479920 (sub_180479920.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 */

__int64 __fastcall sub_180074E6C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = sub_1800A8188(a1, a2);
  if ( !v4 )
    return 2147943568LL;
  if ( *(_WORD *)v4 < 0x10u )
  {
    v6 = 17;
LABEL_6:
    sub_18006CA9C((int)retaddr, v6, (int)"Shell\\inc\\PinningTimeHelpers.h", -2147418113);
    return 2147549183LL;
  }
  if ( *(_WORD *)(v4 + 2) )
  {
    v6 = 18;
    goto LABEL_6;
  }
  *a3 = *(_QWORD *)(v4 + 8);
  return 0LL;
}
