/*
 * XREFs of sub_18000B04C @ 0x18000B04C
 * Callers:
 *     sub_180020A60 @ 0x180020A60 (sub_180020A60.c)
 * Callees:
 *     sub_18000B414 @ 0x18000B414 (sub_18000B414.c)
 *     sub_18000B460 @ 0x18000B460 (sub_18000B460.c)
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180087BC0 @ 0x180087BC0 (sub_180087BC0.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000B04C(__int64 a1, IUnknown **a2, int a3)
{
  HRESULT v4; // ebx
  unsigned int v5; // esi
  UINT v6; // r14d
  unsigned int v7; // r15d
  unsigned int v8; // r13d
  ULONG_PTR v9; // rdi
  ULONG_PTR v10; // rax
  __int64 v11; // rcx
  UINT v12; // ecx
  HMENU v13; // rcx
  __int64 v14; // r13
  __int64 v15; // rax
  int v17; // ebx
  int v18; // r8d
  __int64 v20; // [rsp+38h] [rbp-C8h]
  int SystemMetrics; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh]
  ULONG_PTR v23; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  HICON hIcon[2]; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW mi; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW v28; // [rsp+C0h] [rbp-40h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 32;
  if ( (unsigned int)(a3 + 1) < 0x20 )
    v7 = a3 + 1;
  if ( v7 )
  {
    while ( 1 )
    {
      if ( v4 < 0 )
        return (unsigned int)v4;
      v8 = v7 - 1;
      if ( v5 >= v7 - 1 || (unsigned int)sub_18000B460(*a2) )
      {
        v4 = sub_1800A6D5C(a1, 64LL, 296LL, &v23);
        if ( v4 >= 0 )
          break;
      }
LABEL_27:
      ++v5;
      ++a2;
      if ( v5 >= v7 )
        return (unsigned int)v4;
    }
    v9 = v23;
    if ( v5 >= v8 )
      v4 = 0;
    else
      v4 = SHGetIDListFromObject(*a2, (LPITEMIDLIST *)(v23 + 16));
    if ( v4 < 0 )
      goto LABEL_26;
    if ( v5 >= v8 )
    {
      SystemMetrics = GetSystemMetrics(49);
      v17 = SystemMetrics;
      v22 = GetSystemMetrics(50);
      if ( (int)sub_180087BC0(0, 1001, v17, v22, (__int64)hIcon) >= 0 )
      {
        sub_18001B0F8(hIcon[0], 0, v18, (unsigned int)&SystemMetrics, v9 + 24);
        DestroyIcon(hIcon[0]);
      }
      LoadStringW(hInstance, 0x8714u, (LPWSTR)(v9 + 34), 128);
    }
    else
    {
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))(*a2)->lpVtbl[1].Release)(*a2, 0LL, &pv) >= 0 )
      {
        sub_180055790(v9 + 34, 128LL, pv);
        CoTaskMemFree(pv);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))(*a2)->lpVtbl->QueryInterface)(
             *a2,
             &stru_1805F66A8,
             &v25) >= 0 )
      {
        v20 = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
        (*(void (__fastcall **)(__int64, __int64, __int64, ULONG_PTR))(*(_QWORD *)v25 + 24LL))(
          v25,
          v20,
          536870916LL,
          v9 + 24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
    }
    *(_DWORD *)v9 = -1441927155;
    if ( StrChrW_0((PCWSTR)(v9 + 34), 0x26u) )
    {
      *(_QWORD *)(v9 + 8) = v9 + 34;
      v10 = v9 + 34;
    }
    else
    {
      v10 = v9 + 32;
      *(_WORD *)(v9 + 32) = 38;
      *(_QWORD *)(v9 + 8) = v9 + 32;
    }
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)(v10 + 2 * v11) );
    *(_DWORD *)(v9 + 4) = v11;
    mi.cbSize = 80;
    memset(&mi.fMask, 0, 0x4CuLL);
    mi.dwTypeData = (LPWSTR)(v9 + 34);
    v4 = 0;
    *(_QWORD *)&mi.fMask = 483LL;
    mi.fState = 0;
    v12 = v6 + *(_DWORD *)(a1 + 268);
    mi.dwItemData = v9;
    mi.wID = v12;
    v13 = *(HMENU *)(a1 + 272);
    mi.hbmpItem = *(HBITMAP *)(v9 + 24);
    if ( v6 )
    {
      if ( !InsertMenuItemW(v13, v6, 1, &mi) )
      {
        v4 = sub_180036360();
        if ( v4 < 0 )
          goto LABEL_26;
      }
      if ( v5 == v8 )
      {
        v28.cbSize = 80;
        memset(&v28.fMask, 0, 0x4CuLL);
        v14 = a1;
        v28.fMask = 256;
        v28.fType = 2048;
        v4 = 0;
        if ( InsertMenuItemW(*(HMENU *)(a1 + 272), v6, 1, &v28) )
          goto LABEL_25;
        v4 = sub_180036360();
LABEL_24:
        if ( v4 >= 0 )
        {
LABEL_25:
          v15 = v6++;
          *(_QWORD *)(v14 + 8 * v15 + 8) = v9;
          v9 = 0LL;
          v23 = 0LL;
        }
LABEL_26:
        sub_18000B414(v9);
        goto LABEL_27;
      }
    }
    else
    {
      if ( SetMenuItemInfoW(v13, 0, 1, &mi) )
      {
        v14 = a1;
        goto LABEL_25;
      }
      v4 = sub_180036360();
    }
    v14 = a1;
    goto LABEL_24;
  }
  return (unsigned int)v4;
}
