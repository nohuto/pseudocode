/*
 * XREFs of sub_1803238F0 @ 0x1803238F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801CC02C @ 0x1801CC02C (sub_1801CC02C.c)
 */

__int64 __fastcall sub_1803238F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx

  v4 = sub_1801CC02C(*(LPCWSTR *)(a1 + 56), 0, *(LPCITEMIDLIST *)(a1 + 64), a4, (__int64)"empty");
  if ( v4 == 1 )
    MessageBeep(0);
  return v4;
}
