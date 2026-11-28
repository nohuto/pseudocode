/*
 * XREFs of sub_1800E425C @ 0x1800E425C
 * Callers:
 *     sub_1800E19C0 @ 0x1800E19C0 (sub_1800E19C0.c)
 *     sub_1800E40C4 @ 0x1800E40C4 (sub_1800E40C4.c)
 * Callees:
 *     sub_1800E1ED0 @ 0x1800E1ED0 (sub_1800E1ED0.c)
 */

__int64 __fastcall sub_1800E425C(__int64 a1, _WORD *a2)
{
  __int64 v3; // rax
  WCHAR *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // zf

  v3 = sub_1800E1ED0(a1);
  if ( v3 )
    v7 = SHCORE_210(a2, v3 + 24, v6) == 0;
  else
    v7 = SHAnsiToUnicode((PCSTR)(v5 + 12), v4, v6) == 0;
  if ( v7 )
    *a2 = 0;
  return 0LL;
}
