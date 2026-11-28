/*
 * XREFs of ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180516570
 * Callers:
 *     ?_OnContextMenu@CISFBand@@MEAA_J_K_J@Z @ 0x180509880 (-_OnContextMenu@CISFBand@@MEAA_J_K_J@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x180524270 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x1804F1930 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x180515104 (-_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180516394 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x1805163E0 (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 */

__int64 __fastcall CSFToolbar::_OnContextMenu(CSFToolbar *this, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  LPARAM *p_lParam; // r12
  __int64 v7; // r15
  HWND v8; // rcx
  int v9; // ebx
  int v10; // eax
  unsigned int v11; // esi
  unsigned int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 *v15; // r14
  WPARAM v16; // rbx
  HWND v17; // rdx
  __int64 v18; // rcx
  struct tagPOINT v20; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  tagPOINT Points; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT lParam; // [rsp+58h] [rbp-28h] BYREF
  LONG v24; // [rsp+64h] [rbp-1Ch]
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF

  v4 = (HWND)*((_QWORD *)this + 30);
  p_lParam = 0LL;
  v20 = 0LL;
  v7 = 0LL;
  if ( GetWindowRect(v4, &Rect) )
  {
    v20.x = Rect.left;
    v20.y = Rect.top;
  }
  v8 = (HWND)*((_QWORD *)this + 30);
  if ( a3 == -1 )
  {
    v10 = SendMessageW(v8, 0x447u, 0LL, 0LL);
    v9 = v10;
    if ( v10 >= 0 )
    {
      SendMessageW(*((HWND *)this + 30), 0x41Du, v10, (LPARAM)&lParam);
      MapWindowPoints(*((HWND *)this + 30), 0LL, &lParam, 2u);
      p_lParam = (LPARAM *)&lParam;
      v20.x = lParam.x;
      v20.y = v24;
    }
  }
  else
  {
    v20.x = (__int16)a3;
    v20.y = SWORD1(a3);
    Points = v20;
    MapWindowPoints(0LL, v8, &Points, 1u);
    v9 = SendMessageW(*((HWND *)this + 30), 0x445u, 0LL, (LPARAM)&Points);
  }
  punk = 0LL;
  v11 = -1;
  if ( v9 < 0 )
  {
    (*(void (__fastcall **)(CSFToolbar *, IUnknown **))(*(_QWORD *)this + 432LL))(this, &punk);
  }
  else
  {
    v12 = CSFToolbar::_IndexToID((HWND *)this, v9);
    v11 = v12;
    if ( v12 != -1 )
    {
      Points = (tagPOINT)CSFToolbar::_IDToPidl(this, v12, 0LL);
      if ( Points )
      {
        v13 = **((_QWORD **)this + 27);
        v14 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 120LL))(this);
        if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, tagPOINT *, GUID *, _QWORD, IUnknown **))(v13 + 80))(
               *((_QWORD *)this + 27),
               v14,
               1LL,
               &Points,
               &GUID_000214e4_0000_0000_c000_000000000046,
               0LL,
               &punk) >= 0 )
          (*(void (__fastcall **)(CSFToolbar *, IUnknown **, tagPOINT))(*(_QWORD *)this + 424LL))(this, &punk, Points);
        CoTaskMemFree(*(LPVOID *)&Points);
      }
    }
  }
  if ( punk )
  {
    IUnknown_SetSite(
      punk,
      (IUnknown *)(((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    v15 = (__int64 *)((char *)this + 312);
    ((void (__fastcall *)(IUnknown *, GUID *, char *))punk->lpVtbl->QueryInterface)(
      punk,
      &GUID_000214f4_0000_0000_c000_000000000046,
      (char *)this + 312);
    if ( v11 == -1 )
    {
      v16 = 0xFFFFFFFFLL;
    }
    else
    {
      v16 = v11;
      SendMessageW(*((HWND *)this + 30), 0x406u, v11, 1LL);
    }
    v7 = CSFToolbar::_DoContextMenu(this, (struct IContextMenu *)punk, &v20, v11, (const struct tagRECT *)p_lParam);
    IUnknown_SetSite(punk, 0LL);
    if ( v11 != -1 )
      SendMessageW(*((HWND *)this + 30), 0x406u, v16, 0LL);
    if ( v7 )
    {
      v17 = (HWND)*((_QWORD *)this + 30);
      if ( v17 )
      {
        if ( (*((_DWORD *)this + 92) & 0x40000) != 0 )
          CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 184), v17);
      }
    }
    v18 = *v15;
    *v15 = 0LL;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return v7;
}
