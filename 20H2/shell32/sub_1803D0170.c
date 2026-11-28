/*
 * XREFs of sub_1803D0170 @ 0x1803D0170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180101420 @ 0x180101420 (sub_180101420.c)
 *     sub_18010D0D4 @ 0x18010D0D4 (sub_18010D0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D0170(__int64 a1, __int64 a2, __int16 a3, LPWSTR *a4)
{
  int v8; // ebx
  WCHAR *v9; // rcx
  IUnknown *v10; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszMore[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  memset(a4, 0, 0x110uLL);
  v8 = sub_180101420(a1, a2, (__int64)&stru_1805F3F88, &punk);
  if ( v8 >= 0 )
  {
    IUnknown_SetSite(punk, *(IUnknown **)(a1 + 32));
    if ( (a3 & 0x8000) == 0 )
    {
      v10 = *(IUnknown **)(a1 + 32);
      v13[0] = 0LL;
      v8 = sub_18010D0D4(v10, v13);
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147023728 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPWSTR *))punk->lpVtbl[1].QueryInterface)(
               punk,
               v13[0],
               a4 + 1);
        if ( v8 >= 0 )
          *(_DWORD *)a4 = 0;
      }
      sub_1800DE7B0(v13);
      goto LABEL_15;
    }
    v8 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))punk->lpVtbl[2].QueryInterface)(punk, v13);
    if ( v8 >= 0 )
    {
      api_ms_win_shlwapi_ie_l1_1_0_24(v13, pszMore, 39LL);
      if ( (a3 & 1) != 0 )
      {
        v9 = pszMore;
      }
      else
      {
        v8 = sub_180049148(*(ITEMIDLIST **)(a1 + 64), 0x8000u, pszPath, 0x104u, 0LL);
        if ( v8 < 0 )
          goto LABEL_15;
        v8 = PathCchAppend(pszPath, 0x104uLL, pszMore);
        if ( v8 < 0 )
          goto LABEL_15;
        v9 = pszPath;
      }
      *(_DWORD *)a4 = 0;
      v8 = SHStrDupW(v9, a4 + 1);
    }
LABEL_15:
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v8;
}
