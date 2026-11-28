/*
 * XREFs of sub_1802F8A7C @ 0x1802F8A7C
 * Callers:
 *     sub_1802F89C0 @ 0x1802F89C0 (sub_1802F89C0.c)
 *     sub_1802F8AB0 @ 0x1802F8AB0 (sub_1802F8AB0.c)
 * Callees:
 *     sub_1802FB37C @ 0x1802FB37C (sub_1802FB37C.c)
 */

__int64 __fastcall sub_1802F8A7C(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  int v4; // ecx
  __int64 result; // rax

  v2 = sub_1802FB37C(a1, a2, a2);
  if ( !v2 || !*(_WORD *)(v2 + 10) )
    return 0LL;
  v4 = *(unsigned __int16 *)(v2 + 10);
  result = v2 + 18;
  *v3 = v4;
  return result;
}
