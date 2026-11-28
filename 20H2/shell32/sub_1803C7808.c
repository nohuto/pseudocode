/*
 * XREFs of sub_1803C7808 @ 0x1803C7808
 * Callers:
 *     sub_1803C6EE4 @ 0x1803C6EE4 (sub_1803C6EE4.c)
 *     sub_1803C7234 @ 0x1803C7234 (sub_1803C7234.c)
 * Callees:
 *     sub_18007C268 @ 0x18007C268 (sub_18007C268.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800F3588 @ 0x1800F3588 (sub_1800F3588.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FBAB4 @ 0x1802FBAB4 (sub_1802FBAB4.c)
 *     sub_1803C6C88 @ 0x1803C6C88 (sub_1803C6C88.c)
 *     sub_1803C7234 @ 0x1803C7234 (sub_1803C7234.c)
 *     sub_1803C75A4 @ 0x1803C75A4 (sub_1803C75A4.c)
 *     sub_1803C8150 @ 0x1803C8150 (sub_1803C8150.c)
 */

__int64 __fastcall sub_1803C7808(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        HMENU a4,
        int a5,
        unsigned int a6,
        UINT a7,
        _DWORD *a8,
        int *a9,
        int a10,
        UINT *a11)
{
  IUnknown *v14; // rdx
  int v15; // esi
  UINT fState; // r14d
  IUnknown *v17; // r15
  int v18; // edx
  char v19; // cl
  int v20; // eax
  char v21; // cl
  int v22; // eax
  UINT v23; // r14d
  HMENU v24; // rcx
  UINT MenuItemCount; // r14d
  __int64 v26; // rcx
  BOOL v27; // r14d
  int v29; // [rsp+30h] [rbp-B1h]
  UINT uPosition; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v31; // [rsp+48h] [rbp-99h]
  IUnknown *v32; // [rsp+50h] [rbp-91h]
  UINT *v33; // [rsp+58h] [rbp-89h]
  IUnknown *punk; // [rsp+60h] [rbp-81h] BYREF
  HMENU hMenu; // [rsp+68h] [rbp-79h] BYREF
  __int64 v36; // [rsp+70h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-69h] BYREF
  MENUITEMINFOW mi; // [rsp+80h] [rbp-61h] BYREF
  int v39; // [rsp+D0h] [rbp-11h] BYREF

  v32 = a2;
  v14 = *(IUnknown **)(a1 + 8);
  hMenu = a4;
  v31 = a3;
  v33 = a11;
  IUnknown_SetSite(a2, v14);
  sub_18007C268(a2, a3);
  v15 = sub_1803C6C88(a1, (__int64)a2, a3, a10, &punk);
  if ( v15 < 0 )
    goto LABEL_51;
  mi.cbSize = 80;
  memset(&mi.fMask, 0, 0x4CuLL);
  mi.fType = 0;
  fState = 3;
  v17 = punk;
  v18 = *a9;
  v19 = *a9 & 8;
  mi.fMask = 355;
  mi.dwItemData = (ULONG_PTR)punk;
  mi.fState = v19 != 0 ? 3 : 0;
  mi.wID = a7;
  mi.dwTypeData = (LPWSTR)punk[5].lpVtbl;
  if ( punk[3].lpVtbl )
  {
    v18 |= 4u;
    mi.hbmpItem = (HBITMAP)punk[3].lpVtbl;
    *a9 = v18;
    mi.fMask = 483;
  }
  if ( ((__int64)v17[9].lpVtbl & 8) != 0 )
  {
    if ( *a8 )
      *a9 = v18 | 1;
    goto LABEL_50;
  }
  v20 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, int *))a2->lpVtbl[2].AddRef)(a2, v31, 0LL, &v39);
  v21 = v39;
  LODWORD(pv) = v20;
  if ( (v39 & 2) != 0 && v20 != -2147483638 )
  {
LABEL_50:
    sub_1803C8150(v17);
    goto LABEL_51;
  }
  if ( (v39 & 1) != 0 || v20 == -2147483638 )
    mi.fState = 3;
  else
    fState = mi.fState;
  if ( (v39 & 4) != 0 )
  {
    fState |= v39 & 8;
    *a9 |= 4u;
    mi.fState = fState;
  }
  v22 = *a9;
  if ( (v21 & 0x10) != 0 )
  {
    mi.fType |= 0x200u;
    v22 |= 4u;
    mi.fState = fState | 8;
    *a9 = v22;
  }
  v23 = a7 + 1;
  a7 = v23;
  uPosition = v23;
  if ( (v22 & 1) != 0 )
  {
    v24 = hMenu;
    *a9 = v22 & 0xFFFFFFFE;
    AppendMenuW(v24, 0x800u, 0LL, 0LL);
    ++*a8;
  }
  if ( ((__int64)v17[9].lpVtbl & 1) != 0 )
  {
    v15 = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))v32->lpVtbl[3].AddRef)(v32, &punk);
    if ( v15 >= 0 )
    {
      IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
      mi.fMask |= 4u;
      mi.hSubMenu = CreateMenu();
      v15 = sub_1803C7234(a1, (__int64)punk, v31, mi.hSubMenu, 0, a6, v23, &uPosition);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      a7 = uPosition;
    }
  }
  LODWORD(v36) = sub_1800F3588(&v17[7].lpVtbl);
  if ( (_DWORD)v36 )
    MenuItemCount = GetMenuItemCount(hMenu);
  else
    MenuItemCount = *a8 + a5;
  v26 = *(_QWORD *)(a1 + 152);
  uPosition = MenuItemCount;
  LODWORD(punk) = sub_18009ED20(v26, 0x7FFFFFFF, (__int64)v17);
  if ( (_DWORD)punk == -1 )
  {
LABEL_48:
    if ( mi.hSubMenu )
      DestroyMenu(mi.hSubMenu);
    goto LABEL_50;
  }
  if ( !InsertMenuItemW(hMenu, MenuItemCount, 1, &mi) )
  {
    sub_1800A6310(*(_QWORD *)(a1 + 152), (int)punk);
    goto LABEL_48;
  }
  v27 = (*(_BYTE *)a9 & 2) == 0 && (_DWORD)v36;
  if ( uPosition && (v27 || ((__int64)v17[9].lpVtbl & 0x20) != 0) )
  {
    InsertMenuW(hMenu, uPosition, 0xC00u, 0LL, 0LL);
    ++*a8;
    if ( v27 )
      *a9 |= 2u;
  }
  if ( ((__int64)v17[9].lpVtbl & 0x40) != 0 )
    *a9 |= 1u;
  if ( (_DWORD)pv == -2147483638 )
  {
    v15 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))v32->lpVtbl->QueryInterface)(
            v32,
            &unk_1805F33B8,
            &v36);
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, IUnknown **, LPVOID *))(*(_QWORD *)v36 + 32LL))(v36, &punk, &pv);
      if ( v15 >= 0 )
      {
        v15 = sub_1803C75A4(a1);
        if ( v15 >= 0 )
        {
          v15 = sub_1802FBAB4(
                  *(_QWORD *)(a1 + 8),
                  (a1 + 40) & -(__int64)(a1 != 0),
                  v31,
                  (__int64)punk,
                  (__int64)pv,
                  mi.wID,
                  v29,
                  &hMenu);
          if ( v15 >= 0 )
          {
            v15 = (*(__int64 (__fastcall **)(_QWORD, HMENU, const CLSID *, __int64, int))(**(_QWORD **)(a1 + 136) + 24LL))(
                    *(_QWORD *)(a1 + 136),
                    hMenu,
                    &stru_18060A848,
                    a1,
                    0x10000000);
            (*(void (__fastcall **)(HMENU))(*(_QWORD *)hMenu + 16LL))(hMenu);
          }
        }
        RegCloseKey((HKEY)punk);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
  }
  ++*a8;
LABEL_51:
  IUnknown_SetSite(v32, 0LL);
  *v33 = a7;
  return (unsigned int)v15;
}
