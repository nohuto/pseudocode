/*
 * XREFs of sub_18003015C @ 0x18003015C
 * Callers:
 *     sub_1800300D4 @ 0x1800300D4 (sub_1800300D4.c)
 * Callees:
 *     sub_1800302BC @ 0x1800302BC (sub_1800302BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE6C0 @ 0x1801DE6C0 (sub_1801DE6C0.c)
 */

__int64 __fastcall sub_18003015C(IUnknown *punkSite, IUnknown *punk)
{
  int v4; // edi
  HMENU PopupMenu; // rbp
  int v6; // r14d
  int v7; // edi
  UINT MenuDefaultItem; // eax
  HLOCAL hMem[2]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-A8h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp-98h]

  v4 = -2147024882;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    v4 = sub_1800302BC(punkSite, v11, hMem);
    if ( v4 >= 0 )
    {
      if ( v12 && *(_BYTE *)v12 )
      {
        v6 = 0;
        v7 = 2048;
        sub_1801DE6C0(punk, &punkSite[13], 1LL);
      }
      else
      {
        v6 = 1;
        v7 = 1;
      }
      IUnknown_SetSite(punk, punkSite);
      v4 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             v7);
      if ( v4 >= 0 )
      {
        if ( v6 )
        {
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( MenuDefaultItem == -1 )
            v12 = 0LL;
          else
            v12 = (unsigned __int16)(MenuDefaultItem - 1);
        }
        v4 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))punk->lpVtbl[1].AddRef)(punk, v11);
      }
      IUnknown_SetSite(punk, 0LL);
      LocalFree(hMem[0]);
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)v4;
}
