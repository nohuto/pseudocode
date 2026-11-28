/*
 * XREFs of sub_18044EDE0 @ 0x18044EDE0
 * Callers:
 *     sub_180137740 @ 0x180137740 (sub_180137740.c)
 *     sub_180137750 @ 0x180137750 (sub_180137750.c)
 *     sub_180137760 @ 0x180137760 (sub_180137760.c)
 *     sub_180137770 @ 0x180137770 (sub_180137770.c)
 *     sub_180137780 @ 0x180137780 (sub_180137780.c)
 *     sub_180137790 @ 0x180137790 (sub_180137790.c)
 *     sub_1801377A0 @ 0x1801377A0 (sub_1801377A0.c)
 *     sub_1801377B0 @ 0x1801377B0 (sub_1801377B0.c)
 *     sub_1801377C0 @ 0x1801377C0 (sub_1801377C0.c)
 *     SHELL32_CreateSharePointView_0 @ 0x1804515C0 (SHELL32_CreateSharePointView_0.c)
 * Callees:
 *     sub_18044E074 @ 0x18044E074 (sub_18044E074.c)
 */

__int64 __fastcall sub_18044EDE0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
  if ( !v1 && a1 )
    sub_18044E074((_QWORD *)a1, 1);
  return v1;
}
