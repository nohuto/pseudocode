/*
 * XREFs of sub_18033256C @ 0x18033256C
 * Callers:
 *     sub_1803329EC @ 0x1803329EC (sub_1803329EC.c)
 *     sub_18033379C @ 0x18033379C (sub_18033379C.c)
 *     sub_180333A50 @ 0x180333A50 (sub_180333A50.c)
 *     sub_180334B30 @ 0x180334B30 (sub_180334B30.c)
 *     sub_1803354B8 @ 0x1803354B8 (sub_1803354B8.c)
 *     sub_1803356D8 @ 0x1803356D8 (sub_1803356D8.c)
 *     sub_180335CFC @ 0x180335CFC (sub_180335CFC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18033256C(__int64 a1, int *a2)
{
  int v2; // ebx

  v2 = 0;
  if ( *(char *)(a1 + 704) >= 0 )
  {
    v2 = 0x7FFFFFFF;
    a2[1] = 0x7FFFFFFF;
  }
  else
  {
    a2[1] = GetWindowTextLengthW(*(HWND *)(a1 + 352));
    if ( a2[1] - lstrlenW(*(LPCWSTR *)(a1 + 640)) >= 0 )
      v2 = a2[1] - lstrlenW(*(LPCWSTR *)(a1 + 640));
  }
  *a2 = v2;
}
