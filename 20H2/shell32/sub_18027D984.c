/*
 * XREFs of sub_18027D984 @ 0x18027D984
 * Callers:
 *     sub_1800B8270 @ 0x1800B8270 (sub_1800B8270.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 */

__int64 __fastcall sub_18027D984(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  char v8; // r15
  __int64 v9; // rbp

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a2 + 8);
    v9 = *(_QWORD *)(*a1 + 8 * v4);
    if ( ILIsEqual(*(LPCITEMIDLIST *)a2, *(LPCITEMIDLIST *)(v9 + 24)) )
    {
      if ( (v8 != 0) == (*(_BYTE *)(v9 + 32) != 0) )
        break;
    }
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
