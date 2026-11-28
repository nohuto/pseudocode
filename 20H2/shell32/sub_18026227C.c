/*
 * XREFs of sub_18026227C @ 0x18026227C
 * Callers:
 *     sub_18025C660 @ 0x18025C660 (sub_18025C660.c)
 *     sub_18025CD28 @ 0x18025CD28 (sub_18025CD28.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180078580 @ 0x180078580 (sub_180078580.c)
 *     sub_180078D88 @ 0x180078D88 (sub_180078D88.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024FC04 @ 0x18024FC04 (sub_18024FC04.c)
 *     sub_180260BCC @ 0x180260BCC (sub_180260BCC.c)
 *     sub_1802635BC @ 0x1802635BC (sub_1802635BC.c)
 *     sub_180515908 @ 0x180515908 (sub_180515908.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026227C(
        IUnknown *punkSite,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, IUnknown **),
        const WCHAR *a4,
        char ***a5,
        UINT *a6)
{
  int v8; // eax
  int v9; // ebx
  HMENU PopupMenu; // rdi
  UINT MenuDefaultItem; // eax
  UINT v12; // r14d
  int v13; // eax
  WCHAR *v14; // rcx
  char **v15; // rax
  WCHAR *pv; // [rsp+40h] [rbp-C0h]
  char **v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v21[104]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszIconFile[272]; // [rsp+140h] [rbp+40h] BYREF

  *a5 = 0LL;
  if ( a6 )
    *a6 = -1;
  if ( a3 )
    v8 = (**a3)(a3, &stru_1805F4A18, punk);
  else
    v8 = sub_180260BCC(punkSite, a2, 16, punk);
  v9 = v8;
  if ( v8 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      sub_180078580(v19, punkSite);
      IUnknown_SetSite(punk[0], punkSite);
      v9 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD))punk[0]->lpVtbl[1].QueryInterface)(
             punk[0],
             PopupMenu,
             0LL);
      if ( v9 >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        v12 = MenuDefaultItem;
        if ( MenuDefaultItem == -1 )
        {
          v9 = sub_180036360();
        }
        else
        {
          if ( a6 )
            *a6 = MenuDefaultItem;
          v9 = sub_1802635BC(PopupMenu, MenuDefaultItem);
          if ( v9 >= 0 )
          {
            sub_180515908(punk[0], v12 - 1, v21, 100LL);
            memset(pszIconFile, 0, 0x21CuLL);
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, __int64))punk[0]->lpVtbl[1].Release)(punk[0], v12 - 1, 20LL) >= 0 )
            {
              v13 = PathParseIconLocationW(pszIconFile);
              v14 = pszIconFile;
              if ( !v13 )
                v14 = (WCHAR *)a4;
              a4 = v14;
            }
            v9 = sub_18024FC04(pv, a4, v21, &v18);
            if ( v9 >= 0 )
            {
              v15 = v18;
              v18[3] = (char *)sub_1802647D0;
              *(_OWORD *)v15 = xmmword_1806011B0;
              *a5 = v15;
            }
            CoTaskMemFree(pv);
          }
        }
      }
      IUnknown_SetSite(punk[0], 0LL);
      DestroyMenu(PopupMenu);
      sub_180078D88((__int64)v19);
    }
    else
    {
      v9 = sub_180036360();
    }
    ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
  }
  return (unsigned int)v9;
}
