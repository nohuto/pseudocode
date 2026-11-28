/*
 * XREFs of sub_1804A2EF4 @ 0x1804A2EF4
 * Callers:
 *     sub_1804A3A61 @ 0x1804A3A61 (sub_1804A3A61.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804A2EF4(LPSTGMEDIUM a1)
{
  HBITMAP hBitmap; // rcx
  __int64 result; // rax

  if ( a1->tymed == 1 )
  {
    hBitmap = a1->hBitmap;
    if ( hBitmap )
      GlobalUnlock(hBitmap);
  }
  ReleaseStgMedium(a1);
  result = 0LL;
  *(_OWORD *)&a1->tymed = 0LL;
  a1->pUnkForRelease = 0LL;
  *(_QWORD *)&a1[1].tymed = 0LL;
  a1[1].hBitmap = 0LL;
  return result;
}
