/*
 * XREFs of ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ @ 0x180522810
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CFlyoutMenuCallback@@UEAAKXZ @ 0x180522400 (-Release@CFlyoutMenuCallback@@UEAAKXZ.c)
 */

void __fastcall CMenuSFToolbar::ShowFlyout(CMenuSFToolbar *this)
{
  IUnknown **v1; // rdi
  CFlyoutMenuCallback *v3; // rax
  CFlyoutMenuCallback *v4; // rbx
  __int64 v5; // rax
  int right; // eax
  HWND v7; // rcx
  unsigned int v8; // eax
  HWND v9; // rcx
  LONG WindowLongW; // eax
  IUnknown *v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v15[2]; // [rsp+50h] [rbp-10h] BYREF

  v1 = (IUnknown **)((char *)this + 176);
  if ( CoCreateInstance(&CLSID_TrackShellMenu, 0LL, 1u, &GUID_8278f932_2a3e_11d2_838f_00c04fd918d0, (LPVOID *)this + 22) >= 0 )
  {
    v3 = (CFlyoutMenuCallback *)DirectUI::HAllocAndZero((DirectUI *)0x18);
    v4 = v3;
    if ( v3 )
    {
      *((_DWORD *)v3 + 4) = 1;
      *(_QWORD *)v3 = &CFlyoutMenuCallback::`vftable';
      *((_QWORD *)v3 + 1) = (char *)this - 376;
      v5 = *((_QWORD *)this + 5);
      if ( v5 )
        ++*(_DWORD *)(v5 + 64);
    }
    else
    {
      v4 = 0LL;
    }
    if ( v4 )
    {
      ((void (__fastcall *)(IUnknown *, CFlyoutMenuCallback *, __int64, __int64, int))(*v1)->lpVtbl[1].QueryInterface)(
        *v1,
        v4,
        1LL,
        0xFFFFFFFFLL,
        *((_DWORD *)this + 12) & 0x40000 | 0x10000004);
      IUnknown_SetSite(*v1, *(IUnknown **)(*((_QWORD *)this + 5) + 8LL));
      RegOpenKeyExW(*((HKEY *)this + 16), 0LL, 0, 0x2001Fu, &phkResult);
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, HKEY, int))(*v1)->lpVtbl[1].Release)(
             *v1,
             *((_QWORD *)this - 20),
             *((_QWORD *)this - 21),
             phkResult,
             1065032) >= 0 )
      {
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v1)->lpVtbl->QueryInterface)(
               *v1,
               &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
               &v12) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 128LL))(v12, *((_QWORD *)this + 3));
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        GetWindowRect(*((HWND *)this - 17), &Rect);
        right = Rect.right;
        v7 = (HWND)*((_QWORD *)this - 17);
        if ( Rect.right > Rect.left + *((_DWORD *)this + 24) )
          right = Rect.left + *((_DWORD *)this + 24);
        Rect.right = right;
        v8 = SendMessageW(v7, 0x43Au, 0LL, 0LL);
        Rect.top = Rect.bottom - HIWORD(v8);
        v15[1] = Rect.top;
        v9 = (HWND)*((_QWORD *)this - 17);
        v15[0] = Rect.right;
        WindowLongW = GetWindowLongW(v9, -20);
        ((void (__fastcall *)(IUnknown *, _QWORD, _DWORD *, tagRECT *, int))(*v1)->lpVtbl[4].AddRef)(
          *v1,
          *((_QWORD *)this - 17),
          v15,
          &Rect,
          (WindowLongW & 0x400000) != 0 ? 0x40000000 : 1610612736);
      }
      CFlyoutMenuCallback::Release(v4);
    }
    IUnknown_SetSite(*v1, 0LL);
    v11 = *v1;
    *v1 = 0LL;
    if ( v11 )
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
  }
}
