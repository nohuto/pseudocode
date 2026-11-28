/*
 * XREFs of ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x180072BC0
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180073024 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180072EBC (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     SHBindToObject @ 0x1800A1180 (SHBindToObject.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_CreateDesktopView(CDesktopBrowser *this)
{
  HRESULT v2; // ebx
  _DWORD *v3; // rsi
  unsigned int v4; // edx
  DWORD v5; // eax
  int v6; // ecx
  unsigned int v7; // ecx
  const ITEMIDLIST *v8; // rdx
  _QWORD *v9; // r14
  HWND v10; // rcx
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  IPropertyBag *propBag; // [rsp+68h] [rbp-98h] BYREF
  __int64 v14; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v16; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0x4000u, 0LL, &ppidl);
  if ( v2 < 0 )
  {
    LoadStringW(g_hinst, 0x765Fu, Buffer, 260);
    MessageBoxW(0LL, Buffer, 0LL, 0x10u);
  }
  else
  {
    *((_DWORD *)this + 69) = -1;
    if ( GetSystemMetrics(67)
      || SHGetViewStatePropertyBag(
           ppidl,
           L"Desktop",
           0x25u,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) < 0 )
    {
      v3 = (_DWORD *)((char *)this + 252);
      *((_DWORD *)this + 63) = 548;
    }
    else
    {
      v3 = (_DWORD *)((char *)this + 252);
      if ( PSPropertyBag_ReadDWORD(propBag, L"FFlags", (DWORD *)this + 63) < 0 )
        *v3 = 548;
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    memset_0(&v16, 0, sizeof(v16));
    SHGetSetSettings(&v16, 0x4000u, 0);
    v4 = *((_DWORD *)this + 63) | 0x1000;
    if ( (*(_WORD *)&v16 & 0x1000) == 0 )
      v4 = *((_DWORD *)this + 63) & 0xFFFFEFFF;
    *((_DWORD *)this + 63) = v4;
    v5 = SHRestricted(REST_NODESKTOP);
    v6 = *((_DWORD *)this + 63);
    if ( v5 )
      v7 = v6 | 0x80000;
    else
      v7 = v6 & 0xFFF7FFFF;
    v8 = ppidl;
    *((_DWORD *)this + 63) = v7;
    v2 = SHBindToObject(0LL, v8, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( v2 >= 0 )
    {
      v9 = (_QWORD *)((char *)this + 152);
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, char *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             *((_QWORD *)this + 17),
             &GUID_000214e3_0000_0000_c000_000000000046,
             (char *)this + 152);
      if ( v2 >= 0 )
      {
        v10 = (HWND)*((_QWORD *)this + 17);
        *(_QWORD *)&v16 = 0LL;
        *(_QWORD *)&v16.uWin95Unused = 0LL;
        GetClientRect(v10, (LPRECT)&v16);
        v2 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v9)(
               *v9,
               &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
               &v14);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, CDesktopBrowser *, _QWORD, __int64, int, _DWORD, _DWORD, _QWORD, struct $D321FDA48A4D82B6F6ABB6499405B63E *, char *))(*(_QWORD *)v14 + 160LL))(
                 v14,
                 this,
                 0LL,
                 14LL,
                 -1,
                 *v3,
                 *((_DWORD *)this + 62),
                 0LL,
                 &v16,
                 (char *)this + 144);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 56LL))(*v9, 3LL);
            if ( v2 >= 0 )
            {
              v2 = CDesktopBrowser::_ActivateView(this);
              if ( v2 >= 0 )
                (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v9)(
                  *v9,
                  &GUID_00000122_0000_0000_c000_000000000046,
                  (char *)this + 176);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
