/*
 * XREFs of sub_1804B91C0 @ 0x1804B91C0
 * Callers:
 *     sub_1804BC1BC @ 0x1804BC1BC (sub_1804BC1BC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_1804B91C0(LPWSTR lpsz, __int64 a2, const WCHAR *a3)
{
  LPWSTR FileNameW; // rax
  int v5; // edi

  FileNameW = PathFindFileNameW(a3);
  v5 = sub_180055790(lpsz, 260LL, (__int64)FileNameW);
  if ( v5 >= 0 )
  {
    PathRemoveExtensionW(lpsz);
    CharLowerW(lpsz);
    CharUpperBuffW(lpsz, 1u);
  }
  return (unsigned int)v5;
}
