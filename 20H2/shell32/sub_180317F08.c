/*
 * XREFs of sub_180317F08 @ 0x180317F08
 * Callers:
 *     sub_18030609C @ 0x18030609C (sub_18030609C.c)
 *     sub_18030A614 @ 0x18030A614 (sub_18030A614.c)
 *     sub_18030CDF0 @ 0x18030CDF0 (sub_18030CDF0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180317F08(__int64 a1)
{
  void *v2; // rcx
  HTHEME v3; // rax
  bool result; // al

  v2 = *(void **)(a1 + 1472);
  if ( v2 )
  {
    CloseThemeData(v2);
    *(_QWORD *)(a1 + 1472) = 0LL;
  }
  v3 = OpenThemeData(*(HWND *)(a1 + 1456), L"PROGRESS");
  *(_QWORD *)(a1 + 1472) = v3;
  result = v3 != 0LL;
  *(_BYTE *)(a1 + 1480) = result;
  return result;
}
