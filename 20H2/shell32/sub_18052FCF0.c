/*
 * XREFs of sub_18052FCF0 @ 0x18052FCF0
 * Callers:
 *     sub_18052FD60 @ 0x18052FD60 (sub_18052FD60.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 */

LPITEMIDLIST __fastcall sub_18052FCF0(__int64 a1, int a2, const ITEMIDLIST *a3)
{
  LPITEMIDLIST v5; // rax
  LPITEMIDLIST v6; // rbx

  v5 = ILCloneFirst(a3);
  v6 = v5;
  if ( v5 && (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 88), a2, (__int64)v5) == -1 )
  {
    CoTaskMemFree(v6);
    return 0LL;
  }
  return v6;
}
