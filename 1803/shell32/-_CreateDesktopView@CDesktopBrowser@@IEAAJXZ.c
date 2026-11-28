/*
 * XREFs of ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x18041540C
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1804168CC (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     SHGetSetSettings @ 0x1800836D0 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1804151A0 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 */

__int64 __fastcall CDesktopBrowser::_CreateDesktopView(CDesktopBrowser *this)
{
  int v2; // ebx
  _DWORD *v3; // rsi
  int v4; // eax
  unsigned int v5; // eax
  DWORD v6; // eax
  int v7; // ecx
  unsigned int v8; // ecx
  const ITEMIDLIST *v9; // rdx
  _QWORD *v10; // r14
  HWND v11; // rcx
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  IPropertyBag *propBag; // [rsp+68h] [rbp-98h] BYREF
  __int64 v15; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v17; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0x4000u, 0LL, &ppidl);
  if ( v2 < 0 )
  {
    LoadStringW(g_hinst, 0x765Fu, Buffer, 260);
    MessageBoxW(0LL, Buffer, 0LL, 0x10u);
  }
  else
  {
    *((_DWORD *)this + 71) = -1;
    if ( GetSystemMetrics(67)
      || SHGetViewStatePropertyBag(
           ppidl,
           L"Desktop",
           0x25u,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) < 0 )
    {
      v3 = (_DWORD *)((char *)this + 260);
      *((_DWORD *)this + 65) = 548;
    }
    else
    {
      v3 = (_DWORD *)((char *)this + 260);
      if ( PSPropertyBag_ReadDWORD(propBag, L"FFlags", (DWORD *)this + 65) < 0 )
        *v3 = 548;
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    memset_0(&v17, 0, sizeof(v17));
    SHGetSetSettings(&v17, 0x4000u, 0);
    v4 = *((_DWORD *)this + 65);
    if ( (*(_WORD *)&v17 & 0x1000) != 0 )
      v5 = v4 | 0x1000;
    else
      v5 = v4 & 0xFFFFEFFF;
    *((_DWORD *)this + 65) = v5;
    v6 = SHRestricted(REST_NODESKTOP);
    v7 = *((_DWORD *)this + 65);
    if ( v6 )
      v8 = v7 | 0x80000;
    else
      v8 = v7 & 0xFFF7FFFF;
    v9 = ppidl;
    *((_DWORD *)this + 65) = v8;
    v2 = SHBindToObject(0LL, v9, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( v2 >= 0 )
    {
      v10 = (_QWORD *)((char *)this + 152);
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, char *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             *((_QWORD *)this + 17),
             &GUID_000214e3_0000_0000_c000_000000000046,
             (char *)this + 152);
      if ( v2 >= 0 )
      {
        v11 = (HWND)*((_QWORD *)this + 17);
        *(_QWORD *)&v17 = 0LL;
        *(_QWORD *)&v17.uWin95Unused = 0LL;
        GetClientRect(v11, (LPRECT)&v17);
        v2 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v10)(
               *v10,
               &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
               &v15);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, CDesktopBrowser *, _QWORD, __int64, int, _DWORD, _DWORD, _QWORD, struct $D321FDA48A4D82B6F6ABB6499405B63E *, char *))(*(_QWORD *)v15 + 160LL))(
                 v15,
                 this,
                 0LL,
                 14LL,
                 -1,
                 *v3,
                 *((_DWORD *)this + 64),
                 0LL,
                 &v17,
                 (char *)this + 144);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 56LL))(*v10, 3LL);
            if ( v2 >= 0 )
            {
              v2 = CDesktopBrowser::_ActivateView((HWND *)this);
              if ( v2 >= 0 )
                (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v10)(
                  *v10,
                  &GUID_00000122_0000_0000_c000_000000000046,
                  (char *)this + 176);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
