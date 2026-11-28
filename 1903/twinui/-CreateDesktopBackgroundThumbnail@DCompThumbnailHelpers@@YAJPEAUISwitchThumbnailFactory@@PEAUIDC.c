/*
 * XREFs of ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803FB968
 * Callers:
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803FC0F4 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
        ISwitchThumbnailFactory *pThumbnailFactory,
        IDCompThumbnail *sourceRect,
        const tagRECT *ppResult,
        const tagSIZE *a4,
        IDCompThumbnail **pParentThumbnail)
{
  int v7; // eax
  ISwitchThumbnailFactory_vtbl *v8; // rbx
  DWORD SysColor; // eax
  HRESULT v10; // ebx
  unsigned int v11; // edx
  HWND ShellWindow; // rax
  HWND v13; // rdi
  ISwitchThumbnailFactory_vtbl *v14; // rax
  HRESULT (__fastcall *CreateThumbnail)(ISwitchThumbnailFactory *, IDCompThumbnail *, HWND__ *, unsigned int, const tagSIZE *, tagRECT *, const _GUID *, void **); // rax
  __int64 v17; // [rsp+50h] [rbp-B0h]
  Geometry::CRect sourceRectTransformed; // [rsp+58h] [rbp-A8h] BYREF
  Geometry::CRect shellWindowRect; // [rsp+68h] [rbp-98h] BYREF
  wchar_t szWallpaper[264]; // [rsp+80h] [rbp-80h] BYREF
  void *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *pParentThumbnail = 0LL;
  memset_0(szWallpaper, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, szWallpaper, 0);
  if ( szWallpaper[0] )
  {
    ShellWindow = GetShellWindow();
    v13 = ShellWindow;
    if ( !ShellWindow )
    {
      v10 = -2147019873;
      v11 = 255;
      goto LABEL_8;
    }
    shellWindowRect = 0LL;
    GetWindowRect(ShellWindow, &shellWindowRect);
    v14 = pThumbnailFactory->__vftable;
    sourceRectTransformed.left = ppResult->left - shellWindowRect.left;
    CreateThumbnail = v14->CreateThumbnail;
    sourceRectTransformed.right = ppResult->right - shellWindowRect.left;
    sourceRectTransformed.bottom = ppResult->bottom - shellWindowRect.top;
    sourceRectTransformed.top = ppResult->top - shellWindowRect.top;
    v10 = CreateThumbnail(
            pThumbnailFactory,
            0LL,
            v13,
            0,
            0LL,
            &sourceRectTransformed,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (void **)pParentThumbnail);
    if ( v10 < 0 )
    {
      v11 = 270;
      goto LABEL_8;
    }
  }
  else
  {
    LODWORD(v17) = ppResult->right - ppResult->left;
    v7 = ppResult->bottom - ppResult->top;
    v8 = pThumbnailFactory->__vftable;
    HIDWORD(v17) = v7;
    SysColor = GetSysColor(1);
    v10 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, _QWORD, __int64, GUID *, IDCompThumbnail **))v8->CreateSolidColorThumbnail)(
            pThumbnailFactory,
            0LL,
            SysColor,
            v17,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            pParentThumbnail);
    if ( v10 < 0 )
    {
      v11 = 251;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        "shell\\twinui\\dcompthumbnailfactory\\inc\\dcompthumbnailhelpers.h",
        v10);
    }
  }
  return (unsigned int)v10;
}
