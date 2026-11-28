/*
 * XREFs of sub_1804AA978 @ 0x1804AA978
 * Callers:
 *     sub_1804AA9AC @ 0x1804AA9AC (sub_1804AA9AC.c)
 *     sub_1804AC020 @ 0x1804AC020 (sub_1804AC020.c)
 * Callees:
 *     sub_1804AC2CC @ 0x1804AC2CC (sub_1804AC2CC.c)
 */

__int64 __fastcall sub_1804AA978(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  _DWORD *v5; // r8
  int v6; // ecx
  __int64 result; // rax

  v4 = sub_1804AC2CC(a1, a2, a2, a4);
  if ( !v4 || !*(_WORD *)(v4 + 10) )
    return 0LL;
  v6 = *(unsigned __int16 *)(v4 + 10);
  result = v4 + 18;
  *v5 = v6;
  return result;
}
