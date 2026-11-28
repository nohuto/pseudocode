/*
 * XREFs of sub_1800B2974 @ 0x1800B2974
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800B24A0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800B27F4 @ 0x1800B27F4 (sub_1800B27F4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B2974(__int64 a1, IShellFolder *a2, _DWORD *a3)
{
  IUnknown *v4; // rcx
  int v7; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = *(IUnknown **)(a1 + 120);
  v7 = -2147467259;
  if ( v4 )
  {
    v7 = SHGetIDListFromObject(v4, &ppidl);
    if ( v7 >= 0 )
    {
      if ( ILIsEqual(ppidl, *(LPCITEMIDLIST *)(a1 + 80)) )
        v7 = sub_1800B27F4((_DWORD *)a1, a2, *(_QWORD *)(a1 + 120), a3);
      else
        v7 = -2147467259;
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v7;
}
