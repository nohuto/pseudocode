/*
 * XREFs of sub_1802611E0 @ 0x1802611E0
 * Callers:
 *     sub_180261CF0 @ 0x180261CF0 (sub_180261CF0.c)
 *     sub_180417FA4 @ 0x180417FA4 (sub_180417FA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE6C0 @ 0x1801DE6C0 (sub_1801DE6C0.c)
 *     sub_18022F454 @ 0x18022F454 (sub_18022F454.c)
 *     sub_18025CC5C @ 0x18025CC5C (sub_18025CC5C.c)
 *     sub_180260BCC @ 0x180260BCC (sub_180260BCC.c)
 */

__int64 __fastcall sub_1802611E0(
        IUnknown *punkSite,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        LPCSTR psz,
        _DWORD *a7)
{
  int v9; // ebx
  HMENU PopupMenu; // rdi
  UINT v11; // eax
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF

  *a7 = 0;
  v9 = sub_180260BCC(punkSite, a2, 0, &punk);
  if ( v9 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      if ( a4
        && ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &unk_1806000F8,
             &v15) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( SHStrDupA(psz, &ppwsz) >= 0 )
      {
        sub_1801DE6C0(punk, (__int64)&ppwsz, 1u);
        CoTaskMemFree(ppwsz);
      }
      IUnknown_SetSite(punk, punkSite);
      v9 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             256);
      if ( v9 >= 0 && (unsigned int)sub_18025CC5C((__int64)punk, psz) )
      {
        if ( a5 )
        {
          *a7 = 1;
        }
        else
        {
          v9 = SHStrDupA(psz, &ppwsz);
          if ( v9 >= 0 )
          {
            v11 = sub_18022F454(PopupMenu, (__int64 *)punk, 1u, ppwsz);
            if ( v11 != -1 && (GetMenuState(PopupMenu, v11, 0x400u) & 3) == 0 )
              *a7 = 1;
            CoTaskMemFree(ppwsz);
          }
        }
      }
      IUnknown_SetSite(punk, 0LL);
      DestroyMenu(PopupMenu);
    }
    else
    {
      v9 = -2147024882;
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v9;
}
