/*
 * XREFs of sub_18035CF60 @ 0x18035CF60
 * Callers:
 *     sub_18035C780 @ 0x18035C780 (sub_18035C780.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035CE0C @ 0x18035CE0C (sub_18035CE0C.c)
 */

__int64 __fastcall sub_18035CF60(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  HMENU PopupMenu; // rdi
  UINT MenuDefaultItem; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-B8h] BYREF
  _DWORD v13[4]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-98h]

  v7 = -2147024882;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    v7 = sub_18035CE0C(v8, a3, a4, v13, (PSTR *)&hMem);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, int))(*(_QWORD *)a2 + 24LL))(
             a2,
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             1);
      if ( v7 >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem == -1 )
          v14 = 1LL;
        else
          v14 = (unsigned __int16)(MenuDefaultItem - 1);
        v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 32LL))(a2, v13);
      }
      LocalFree(hMem);
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)v7;
}
