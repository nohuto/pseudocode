/*
 * XREFs of sub_180281DBC @ 0x180281DBC
 * Callers:
 *     sub_1802823C0 @ 0x1802823C0 (sub_1802823C0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180281D28 @ 0x180281D28 (sub_180281D28.c)
 *     sub_180282730 @ 0x180282730 (sub_180282730.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180281DBC(_QWORD *a1, __int64 a2, __int64 a3, void **a4)
{
  __int64 v7; // rdx
  int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+30h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  pvar.vt = 0;
  v10 = *(_OWORD *)a2;
  v11 = *(_DWORD *)(a2 + 16);
  v8 = sub_1800653A8(a1, (__int64)&v10, &pvar);
  if ( v8 >= 0 )
  {
    if ( pvar.vt == 13 )
    {
      v8 = sub_180282730(&pvar, v7, a4);
    }
    else
    {
      v10 = *(_OWORD *)a2;
      v11 = *(_DWORD *)(a2 + 16);
      v8 = sub_180281D28(a1, &v10, (LPITEMIDLIST *)&pidl);
      if ( v8 >= 0 )
      {
        v8 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, a4);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v8;
}
