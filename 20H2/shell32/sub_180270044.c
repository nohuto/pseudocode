/*
 * XREFs of sub_180270044 @ 0x180270044
 * Callers:
 *     sub_18026FFCC @ 0x18026FFCC (sub_18026FFCC.c)
 *     sub_180270078 @ 0x180270078 (sub_180270078.c)
 * Callees:
 *     sub_180273270 @ 0x180273270 (sub_180273270.c)
 */

__int64 __fastcall sub_180270044(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  __int64 result; // rax

  v1 = sub_180273270(a1);
  if ( !v1 || !*(_WORD *)(v1 + 10) )
    return 0LL;
  v3 = *(unsigned __int16 *)(v1 + 10);
  result = v1 + 30;
  *v2 = v3;
  return result;
}
