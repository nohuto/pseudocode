/*
 * XREFs of sub_180388E48 @ 0x180388E48
 * Callers:
 *     sub_180388D40 @ 0x180388D40 (sub_180388D40.c)
 *     sub_180388E7C @ 0x180388E7C (sub_180388E7C.c)
 * Callees:
 *     sub_18038A874 @ 0x18038A874 (sub_18038A874.c)
 */

__int64 __fastcall sub_180388E48(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  __int64 result; // rax

  v1 = sub_18038A874(a1);
  if ( !v1 || !*(_WORD *)(v1 + 10) )
    return 0LL;
  v3 = *(unsigned __int16 *)(v1 + 10);
  result = v1 + 50;
  *v2 = v3;
  return result;
}
