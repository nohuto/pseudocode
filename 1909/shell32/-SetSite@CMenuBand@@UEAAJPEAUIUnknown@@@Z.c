/*
 * XREFs of ?SetSite@CMenuBand@@UEAAJPEAUIUnknown@@@Z @ 0x18003A0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z @ 0x18003A5B0 (-SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::SetSite(HWND *this, struct IUnknown *a2)
{
  IUnknown *v4; // rcx
  _QWORD *v5; // rsi
  int v6; // eax
  HWND v7; // rcx
  HWND v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h]

  CToolBand::SetSite((CToolBand *)this, a2);
  v4 = (IUnknown *)this[36];
  if ( v4 && ((_BYTE)this[42] & 1) != 0 && ((_DWORD)this[38] & 0x10000) == 0 )
    IUnknown_SetSite(v4, a2);
  v5 = this + 22;
  IUnknown_GetWindow(a2, this + 22);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (int)IUnknown_QueryServiceExec(a2, &SID_SMenuBandParent, &CLSID_MenuBand, 10LL, 0, 0LL, &v10) >= 0 && !(_WORD)v11 )
    *((_DWORD *)this + 84) |= 0x2000000u;
  v6 = *((_DWORD *)this + 46);
  if ( v6 )
    IUnknown_QueryServiceExec(a2, &SID_SMenuPopup, &CGID_MENUDESKBAR, 5LL, v6, 0LL, 0LL);
  v7 = this[25];
  if ( v7 )
    (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v7 + 200LL))(v7, *v5);
  v8 = this[26];
  if ( v8 )
    (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v8 + 200LL))(v8, *v5);
  return 0LL;
}
