/*
 * XREFs of ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1803C0108
 * Callers:
 *     ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1803BED90 (-CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@P.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x180023164 (SHFusionCreateWindow.c)
 *     SHFusionCreateWindowEx @ 0x1800A6FFC (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x1803C0390 (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x1803C0B7C (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?_RegisterWindowClasses@CSharePointView@@AEAAXXZ @ 0x1803C13F4 (-_RegisterWindowClasses@CSharePointView@@AEAAXXZ.c)
 */

__int64 __fastcall CSharePointView::_CreateWebControl(CSharePointView *this, HWND a2, const struct tagRECT *a3)
{
  HWND Window; // rax
  HWND v7; // rax
  int v8; // ebx
  HWND v9; // rcx
  IUnknown **v10; // rsi
  LPARAM v12[2]; // [rsp+60h] [rbp+7h] BYREF
  int lParam; // [rsp+70h] [rbp+17h] BYREF
  LPARAM lParam_4[2]; // [rsp+74h] [rbp+1Bh]
  char *v15; // [rsp+84h] [rbp+2Bh]
  int v16; // [rsp+90h] [rbp+37h] BYREF

  CSharePointView::_RegisterWindowClasses(this);
  Window = SHFusionCreateWindowEx(
             0x10000u,
             L"SharePointView",
             0LL,
             0x56010000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             a2,
             0LL,
             g_hinst,
             this);
  *((_QWORD *)this + 228) = Window;
  if ( Window )
  {
    v7 = SHFusionCreateWindow(
           L"OCHost",
           0LL,
           0x46010000u,
           0,
           0,
           a3->right - a3->left,
           a3->bottom - a3->top,
           Window,
           0LL,
           g_hinst,
           0LL);
    *((_QWORD *)this + 229) = v7;
    if ( v7 )
    {
      lParam = 28;
      v15 = (char *)this + 16;
      *(GUID *)lParam_4 = CLSID_WebBrowser;
      v8 = SendMessageW(v7, 0x401u, 0LL, (LPARAM)&lParam);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v9 = (HWND)*((_QWORD *)this + 229);
      v10 = (IUnknown **)((char *)this + 1872);
      v12[0] = (LPARAM)&GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e;
      v12[1] = (LPARAM)this + 1872;
      v8 = SendMessageW(v9, 0x400u, 0x10uLL, (LPARAM)v12);
      if ( v8 >= 0 )
      {
        if ( *v10 )
        {
          v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPARAM *))(*v10)->lpVtbl->QueryInterface)(
                 *v10,
                 &GUID_86d52e11_94a8_11d0_82af_00c04fd5ae38,
                 v12);
          if ( v8 < 0 )
            goto LABEL_14;
          v8 = (*(__int64 (__fastcall **)(LPARAM, int *))(*(_QWORD *)v12[0] + 80LL))(v12[0], &v16);
          if ( v8 >= 0 )
          {
            v16 |= 0x54u;
            v8 = (*(__int64 (__fastcall **)(LPARAM))(*(_QWORD *)v12[0] + 72LL))(v12[0]);
            if ( v8 >= 0 )
            {
              v8 = ConnectToConnectionPoint(
                     (IUnknown *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 8)),
                     &DIID_DWebBrowserEvents2,
                     1,
                     *v10,
                     (DWORD *)this + 465,
                     0LL);
              if ( v8 >= 0 )
              {
                SendMessageW(*((HWND *)this + 229), 0x403u, 0xFFFFFFFFFFFFFFFBuLL, 1LL);
                CSharePointView::_Navigate(this);
              }
            }
          }
          (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
        }
        if ( v8 >= 0 )
          return (unsigned int)v8;
      }
LABEL_14:
      CSharePointView::_DestroyWebControl(this);
      return (unsigned int)v8;
    }
  }
  return (unsigned int)-2147467259;
}
