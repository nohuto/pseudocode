/*
 * XREFs of sub_1800DF1CC @ 0x1800DF1CC
 * Callers:
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 *     sub_1803B8100 @ 0x1803B8100 (sub_1803B8100.c)
 * Callees:
 *     sub_1800E1ED0 @ 0x1800E1ED0 (sub_1800E1ED0.c)
 */

__int64 __fastcall sub_1800DF1CC(__int64 a1, _WORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  WCHAR *v4; // r9

  *a2 = 0;
  v2 = sub_1800E1ED0();
  if ( v2 )
    SHCORE_210(v4, v2 + 24 + 2LL * *(unsigned __int16 *)(v2 + 22), 512LL);
  else
    SHAnsiToUnicode((PCSTR)(*(unsigned __int16 *)(v3 + 10) + v3 + 12), v4, 512);
  return 0LL;
}
