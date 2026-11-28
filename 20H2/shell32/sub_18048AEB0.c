/*
 * XREFs of sub_18048AEB0 @ 0x18048AEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 */

__int64 __fastcall sub_18048AEB0(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v10; // rax

  *a4 = 0LL;
  v6 = *a2 - 0x40BE6274D22C5A39LL;
  if ( *a2 == 0x40BE6274D22C5A39LL )
    v6 = a2[1] + 0x734444C2671CDA47LL;
  if ( !v6 && *(_DWORD *)(a1 + 64) == 1 )
    return 2147500037LL;
  v10 = *a2 - 0x4ABEC82AC3BE0D61LL;
  if ( *a2 == 0x4ABEC82AC3BE0D61LL )
    v10 = a2[1] + 0x7DA35B7BF0CCEF41LL;
  if ( !v10 )
    return 2147500033LL;
  result = sub_18048BD14(a1 - 80);
  if ( (int)result >= 0 )
    return sub_180063AE0(*(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 56), (__int64)a2, a3, a4);
  return result;
}
