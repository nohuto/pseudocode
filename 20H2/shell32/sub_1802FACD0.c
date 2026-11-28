/*
 * XREFs of sub_1802FACD0 @ 0x1802FACD0
 * Callers:
 *     sub_1802F8500 @ 0x1802F8500 (sub_1802F8500.c)
 *     sub_1802F8720 @ 0x1802F8720 (sub_1802F8720.c)
 *     sub_1802F8770 @ 0x1802F8770 (sub_1802F8770.c)
 *     sub_1802F8820 @ 0x1802F8820 (sub_1802F8820.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_1802F8AB0 @ 0x1802F8AB0 (sub_1802F8AB0.c)
 */

__int64 __fastcall sub_1802FACD0(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v2; // rdi
  LPITEMIDLIST ID; // rax
  __int64 v4; // rdx

  v1 = 0;
  v2 = (_QWORD *)(a1 + 2864);
  if ( !*(_QWORD *)(a1 + 2864) )
  {
    ID = ILFindLastID(*(LPCITEMIDLIST *)(a1 + 104));
    if ( ID )
      return (unsigned int)sub_1802F8AB0((__int64)ID, v4, v2);
    else
      return (unsigned int)-2147467259;
  }
  return v1;
}
