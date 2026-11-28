/*
 * XREFs of sub_180341CA8 @ 0x180341CA8
 * Callers:
 *     sub_180341CDC @ 0x180341CDC (sub_180341CDC.c)
 *     sub_180344AF4 @ 0x180344AF4 (sub_180344AF4.c)
 * Callees:
 *     sub_180344E70 @ 0x180344E70 (sub_180344E70.c)
 */

__int64 __fastcall sub_180341CA8(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  int v4; // ecx
  __int64 result; // rax

  v2 = sub_180344E70(a1, a2, a2);
  if ( !v2 || !*(_WORD *)(v2 + 10) )
    return 0LL;
  v4 = *(unsigned __int16 *)(v2 + 10);
  result = v2 + 18;
  *v3 = v4;
  return result;
}
