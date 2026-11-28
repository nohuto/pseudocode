/*
 * XREFs of sub_180204A54 @ 0x180204A54
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x180207EB0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180205DE0 @ 0x180205DE0 (sub_180205DE0.c)
 */

__int64 __fastcall sub_180204A54(__int64 a1, IUnknown *a2, void **a3)
{
  int v4; // edi
  _DWORD *v5; // rbx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v5 = sub_180040F50(0x18uLL);
    if ( v5 )
    {
      v5[2] = 1;
      *(_QWORD *)v5 = &off_1805A6BD0;
      v5[3] = 224;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v4 = sub_1800D0680((char *)ppidl, (_QWORD *)v5 + 2);
      if ( v4 >= 0 )
        v4 = QISearch(v5, &stru_1805AC540, &stru_18060E358, a3);
      sub_180205DE0(v5);
    }
    else
    {
      v4 = -2147024882;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
