/*
 * XREFs of sub_180262E88 @ 0x180262E88
 * Callers:
 *     sub_18025EE90 @ 0x18025EE90 (sub_18025EE90.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5AAC @ 0x1801E5AAC (sub_1801E5AAC.c)
 *     sub_180260BCC @ 0x180260BCC (sub_180260BCC.c)
 */

__int64 __fastcall sub_180262E88(__int64 a1, __int64 a2, UINT *a3, __int64 a4)
{
  int v7; // edi
  HMENU PopupMenu; // rbx
  UINT MenuDefaultItem; // eax
  UINT v10; // esi
  IUnknown *punk; // [rsp+40h] [rbp-198h] BYREF
  WCHAR pszStr2[80]; // [rsp+50h] [rbp-188h] BYREF
  WCHAR pszStr1[80]; // [rsp+F0h] [rbp-E8h] BYREF

  v7 = -2147467259;
  if ( (int)sub_180260BCC(*(IUnknown **)(a1 + 8), a2, 16, &punk) < 0 )
    goto LABEL_11;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
    if ( ((int (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           1LL,
           0x7FFF,
           1) >= 0 )
    {
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      v10 = MenuDefaultItem;
      if ( MenuDefaultItem != -1
        && (int)sub_1801E5AAC((__int64 *)punk, MenuDefaultItem - 1, pszStr1, 80) >= 0
        && (int)sub_1801E5AAC(*(__int64 **)(a1 + 64), *(_DWORD *)(a1 + 80) - 1, pszStr2, 80) >= 0
        && !StrCmpICW(pszStr1, pszStr2) )
      {
        v7 = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64))punk->lpVtbl->QueryInterface)(
               punk,
               &stru_1805F4A18,
               a4);
        *a3 = v10;
      }
    }
    IUnknown_SetSite(punk, 0LL);
    DestroyMenu(PopupMenu);
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  if ( v7 < 0 )
  {
LABEL_11:
    v7 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 64))(
           *(_QWORD *)(a1 + 64),
           &stru_1805F4A18,
           a4);
    *a3 = *(_DWORD *)(a1 + 80);
  }
  return (unsigned int)v7;
}
