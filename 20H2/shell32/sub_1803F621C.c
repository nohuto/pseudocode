/*
 * XREFs of sub_1803F621C @ 0x1803F621C
 * Callers:
 *     sub_1803F66E0 @ 0x1803F66E0 (sub_1803F66E0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180281D28 @ 0x180281D28 (sub_180281D28.c)
 *     sub_180367F98 @ 0x180367F98 (sub_180367F98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F621C(_QWORD *a1, __int64 a2, __int64 a3, void **a4)
{
  int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+30h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  pvar.vt = 0;
  v9 = *(_OWORD *)a2;
  v10 = *(_DWORD *)(a2 + 16);
  v7 = sub_1800653A8(a1, (__int64)&v9, &pvar);
  if ( v7 < 0 )
    *a4 = 0LL;
  else
    v7 = sub_180367F98((__int64)&pvar, (__int64)&stru_1805F46A0, a4);
  PropVariantClear(&pvar);
  if ( v7 < 0 )
  {
    v9 = *(_OWORD *)a2;
    v10 = *(_DWORD *)(a2 + 16);
    v7 = sub_180281D28(a1, &v9, (LPITEMIDLIST *)&pidl);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return (unsigned int)v7;
}
