/*
 * XREFs of sub_180540C20 @ 0x180540C20
 * Callers:
 *     sub_180533D60 @ 0x180533D60 (sub_180533D60.c)
 *     sub_18054EC10 @ 0x18054EC10 (sub_18054EC10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051A560 @ 0x18051A560 (sub_18051A560.c)
 *     sub_18053F7A8 @ 0x18053F7A8 (sub_18053F7A8.c)
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 *     sub_180540A8C @ 0x180540A8C (sub_180540A8C.c)
 */

__int64 __fastcall sub_180540C20(HWND *a1, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  __int128 *p_lParam; // r12
  __int64 v7; // r15
  HWND v8; // rcx
  int v9; // ebx
  int v10; // eax
  unsigned int v11; // r14d
  unsigned int v12; // eax
  HWND v13; // rdi
  int (__fastcall *v14)(HWND, __int64, __int64, tagPOINT *, const IID *, _QWORD, IUnknown **); // rbx
  __int64 v15; // rax
  __int64 *v16; // rdi
  WPARAM v17; // rbx
  HWND v18; // rdx
  __int64 v19; // rcx
  tagPOINT v21; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  tagPOINT Points; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT lParam; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v25; // [rsp+64h] [rbp-1Ch]
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF

  v4 = a1[30];
  p_lParam = 0LL;
  v21 = 0LL;
  v7 = 0LL;
  if ( GetWindowRect(v4, &Rect) )
    v21 = *(tagPOINT *)&Rect.left;
  v8 = a1[30];
  if ( a3 == -1 )
  {
    v10 = SendMessageW(v8, 0x447u, 0LL, 0LL);
    v9 = v10;
    if ( v10 >= 0 )
    {
      SendMessageW(a1[30], 0x41Du, v10, (LPARAM)&lParam);
      MapWindowPoints(a1[30], 0LL, &lParam, 2u);
      p_lParam = (__int128 *)&lParam;
      v21 = (tagPOINT)__PAIR64__(v25, lParam.x);
    }
  }
  else
  {
    v21.x = (__int16)a3;
    v21.y = SWORD1(a3);
    Points = v21;
    MapWindowPoints(0LL, v8, &Points, 1u);
    v9 = SendMessageW(a1[30], 0x445u, 0LL, (LPARAM)&Points);
  }
  punk = 0LL;
  v11 = -1;
  if ( v9 < 0 )
  {
    (*((void (__fastcall **)(HWND *, IUnknown **))*a1 + 54))(a1, &punk);
  }
  else
  {
    v12 = sub_180540A8C((__int64)a1, v9);
    v11 = v12;
    if ( v12 != -1 )
    {
      Points = (tagPOINT)sub_180540A3C((__int64)a1, v12, 0LL);
      if ( Points )
      {
        v13 = a1[27];
        v14 = *(int (__fastcall **)(HWND, __int64, __int64, tagPOINT *, const IID *, _QWORD, IUnknown **))(*(_QWORD *)v13 + 80LL);
        v15 = (*((__int64 (__fastcall **)(HWND *))*a1 + 15))(a1);
        if ( v14(v13, v15, 1LL, &Points, &stru_1805F4A18, 0LL, &punk) >= 0 )
          (*((void (__fastcall **)(HWND *, IUnknown **, tagPOINT))*a1 + 53))(a1, &punk, Points);
        CoTaskMemFree(*(LPVOID *)&Points);
      }
    }
  }
  if ( punk )
  {
    IUnknown_SetSite(
      punk,
      (IUnknown *)((unsigned __int64)(a1 + 21) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
    v16 = (__int64 *)(a1 + 39);
    ((void (__fastcall *)(IUnknown *, _DWORD *, HWND *))punk->lpVtbl->QueryInterface)(punk, dword_18060B6A8, a1 + 39);
    if ( v11 == -1 )
    {
      v17 = 0xFFFFFFFFLL;
    }
    else
    {
      v17 = v11;
      SendMessageW(a1[30], 0x406u, v11, 1LL);
    }
    v7 = sub_18053F7A8((IUnknown *)a1, (__int64)punk, (int *)&v21, v11, p_lParam);
    IUnknown_SetSite(punk, 0LL);
    if ( v11 != -1 )
      SendMessageW(a1[30], 0x406u, v17, 0LL);
    if ( v7 )
    {
      v18 = a1[30];
      if ( v18 )
      {
        if ( ((_DWORD)a1[46] & 0x40000) != 0 )
          sub_18051A560((__int64)(a1 + 23), v18);
      }
    }
    v19 = *v16;
    *v16 = 0LL;
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return v7;
}
