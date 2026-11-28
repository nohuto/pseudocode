/*
 * XREFs of sub_1800E4080 @ 0x1800E4080
 * Callers:
 *     sub_1800E19C0 @ 0x1800E19C0 (sub_1800E19C0.c)
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 *     sub_1800E3FC0 @ 0x1800E3FC0 (sub_1800E3FC0.c)
 *     sub_1803B8100 @ 0x1803B8100 (sub_1803B8100.c)
 * Callees:
 *     sub_1800E1ED0 @ 0x1800E1ED0 (sub_1800E1ED0.c)
 */

__int64 __fastcall sub_1800E4080(__int64 a1, _WORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  WCHAR *v5; // r9

  *a2 = 0;
  v2 = sub_1800E1ED0(a1);
  if ( v2 )
    SHCORE_210(v5, v2 + 24 + 2LL * *(unsigned __int16 *)(v2 + 20), v4);
  else
    SHAnsiToUnicode((PCSTR)(*(unsigned __int16 *)(v3 + 8) + v3 + 12), v5, v4);
  return 0LL;
}
