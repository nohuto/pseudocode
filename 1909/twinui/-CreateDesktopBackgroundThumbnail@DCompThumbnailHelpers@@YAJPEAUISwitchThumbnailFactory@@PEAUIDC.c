/*
 * XREFs of ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x180400B28
 * Callers:
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1804012B4 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
        DCompThumbnailHelpers *this,
        struct ISwitchThumbnailFactory *a2,
        struct IDCompThumbnail *a3,
        const struct tagRECT *a4,
        const struct tagSIZE *a5)
{
  int v7; // eax
  __int64 v8; // rbx
  DWORD SysColor; // eax
  int v10; // ebx
  __int64 v11; // rdx
  HWND ShellWindow; // rax
  HWND v13; // rdi
  __int64 v14; // rax
  __int64 (__fastcall *v15)(DCompThumbnailHelpers *, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, const struct tagSIZE *); // rax
  __int64 v17; // [rsp+50h] [rbp-B0h]
  _DWORD v18[4]; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  _WORD pvParam[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *a5 = 0LL;
  memset_0(pvParam, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
  if ( pvParam[0] )
  {
    ShellWindow = GetShellWindow();
    v13 = ShellWindow;
    if ( !ShellWindow )
    {
      v10 = -2147019873;
      v11 = 255LL;
      goto LABEL_8;
    }
    Rect = 0LL;
    GetWindowRect(ShellWindow, &Rect);
    v14 = *(_QWORD *)this;
    v18[0] = *(_DWORD *)a3 - Rect.left;
    v15 = *(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, const struct tagSIZE *))(v14 + 64);
    v18[2] = *((_DWORD *)a3 + 2) - Rect.left;
    v18[3] = *((_DWORD *)a3 + 3) - Rect.top;
    v18[1] = *((_DWORD *)a3 + 1) - Rect.top;
    v10 = v15(this, 0LL, v13, 0LL, 0LL, v18, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, a5);
    if ( v10 < 0 )
    {
      v11 = 270LL;
      goto LABEL_8;
    }
  }
  else
  {
    LODWORD(v17) = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
    v7 = *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
    v8 = *(_QWORD *)this;
    HIDWORD(v17) = v7;
    SysColor = GetSysColor(1);
    v10 = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, const struct tagSIZE *))(v8 + 104))(
            this,
            0LL,
            SysColor,
            v17,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            a5);
    if ( v10 < 0 )
    {
      v11 = 251LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\inc\\dcompthumbnailhelpers.h",
        (const char *)(unsigned int)v10);
    }
  }
  return (unsigned int)v10;
}
