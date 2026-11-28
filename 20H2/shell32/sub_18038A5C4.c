/*
 * XREFs of sub_18038A5C4 @ 0x18038A5C4
 * Callers:
 *     sub_1803890A0 @ 0x1803890A0 (sub_1803890A0.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18038A118 @ 0x18038A118 (sub_18038A118.c)
 *     sub_18038A1F0 @ 0x18038A1F0 (sub_18038A1F0.c)
 *     sub_18038A3BC @ 0x18038A3BC (sub_18038A3BC.c)
 *     sub_18038A874 @ 0x18038A874 (sub_18038A874.c)
 */

__int64 __fastcall sub_18038A5C4(__int64 a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // ebx
  LPITEMIDLIST ID; // rax
  __int64 v12; // rcx
  int v13; // edi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v18[120]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v19[264]; // [rsp+130h] [rbp+30h] BYREF

  v6 = sub_18038A874(a2);
  v7 = v6 + 14;
  v8 = -v6;
  v9 = v7 & -(__int64)(v8 != 0);
  if ( v9 )
  {
    if ( *(_BYTE *)((v7 & -(__int64)(v8 != 0)) + 0x21) )
    {
      v10 = sub_18038A3BC(v7, a2, &pidl);
      if ( v10 >= 0 )
      {
        ID = ILFindLastID(pidl);
        v10 = SHELL32_757(*(_QWORD *)(a1 + 96), (__int64)ID, 0LL, v19, 0x104u);
        if ( v10 >= 0 )
        {
          v10 = sub_18038A1F0(v12, a2, (PWSTR *)&pv);
          if ( v10 >= 0 )
          {
            v10 = sub_180056860(a3, 1024LL, (const char *)L"%s\n%s", v19, pv);
            CoTaskMemFree(pv);
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    else
    {
      memset(v19, 0, 0x208uLL);
      v13 = sub_18038A118(a1, v9 + 16, &pidl);
      if ( v13 >= 0 )
      {
        v13 = SHELL32_757(*(_QWORD *)(a1 + 96), (__int64)pidl, 0LL, v19, 0x104u);
        CoTaskMemFree((LPVOID)pidl);
      }
      memset(v18, 0, sizeof(v18));
      v10 = SHELL32_757(a1, a2, 0LL, v18, 0x78u);
      if ( v10 >= 0 )
      {
        if ( v13 < 0 )
          return (unsigned int)sub_180055790(a3, 1024LL, (__int64)v18);
        else
          return (unsigned int)sub_180056860(a3, 1024LL, (const char *)L"%s\n%s", v19, v18);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v10;
}
