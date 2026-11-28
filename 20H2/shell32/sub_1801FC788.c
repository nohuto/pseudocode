/*
 * XREFs of sub_1801FC788 @ 0x1801FC788
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1801EB390 @ 0x1801EB390 (sub_1801EB390.c)
 *     sub_1801ED6F0 @ 0x1801ED6F0 (sub_1801ED6F0.c)
 * Callees:
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 */

__int64 __fastcall sub_1801FC788(__int64 a1, const CHAR *a2, int a3)
{
  __int64 result; // rax
  PSTR v7; // rcx

  result = 2147500037LL;
  if ( !*(_DWORD *)(a1 + 1392) )
    return sub_1801FC834();
  if ( !*(_DWORD *)(a1 + 1396) )
  {
    LocalFree(*(HLOCAL *)(a1 + 1408));
    *(_QWORD *)(a1 + 1408) = 0LL;
    result = 0LL;
    if ( !a2 || (v7 = StrDupA(a2), *(_QWORD *)(a1 + 1408) = v7, result = v7 == 0LL ? 0x8007000E : 0, v7) )
    {
      *(_DWORD *)(a1 + 1396) = 1;
      *(_DWORD *)(a1 + 1400) = a3;
    }
  }
  return result;
}
