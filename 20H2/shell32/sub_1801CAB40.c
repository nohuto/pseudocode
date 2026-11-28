/*
 * XREFs of sub_1801CAB40 @ 0x1801CAB40
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1801D1820 @ 0x1801D1820 (sub_1801D1820.c)
 */

__int64 __fastcall sub_1801CAB40(__int64 a1, char *a2, IUnknown *a3)
{
  LPITEMIDLIST *v3; // rdi
  _WORD *v5; // r14
  unsigned int v7; // ebx
  int v8; // eax

  v3 = (LPITEMIDLIST *)(a1 + 640);
  v5 = (_WORD *)(a1 + 116);
  CoTaskMemFree(*(LPVOID *)(a1 + 640));
  *v3 = 0LL;
  v7 = -2147024809;
  *v5 = 0;
  if ( SHRestricted(REST_NOCDBURNING) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( a2 )
    {
      v8 = sub_1800D0680(a2, v3);
    }
    else
    {
      if ( !a3 )
        return v7;
      v8 = SHGetIDListFromObject(a3, v3);
    }
    v7 = v8;
    if ( v8 >= 0 )
      return (unsigned int)sub_1801D1820(*v3);
  }
  return v7;
}
