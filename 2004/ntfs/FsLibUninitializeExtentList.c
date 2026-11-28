/*
 * XREFs of FsLibUninitializeExtentList @ 0x1C028EA08
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 */

void __fastcall FsLibUninitializeExtentList(_QWORD **a1)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == a1 )
      break;
    if ( (_QWORD **)v2[1] != a1 || (v3 = (_QWORD *)*v2, *(_QWORD **)(*v2 + 8LL) != v2) )
      __fastfail(3u);
    *a1 = v3;
    v3[1] = a1;
    ExFreeToNPagedLookasideList(&FsLibExtentArrayLookasideList, v2);
  }
}
