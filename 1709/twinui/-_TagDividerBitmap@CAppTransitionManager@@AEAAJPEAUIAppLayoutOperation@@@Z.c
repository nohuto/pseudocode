/*
 * XREFs of ?_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180191230
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18018F5A0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800A8710 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180190AEC (-_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476E38 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_TagDividerBitmap(
        CAppTransitionManager *this,
        IAppLayoutOperation *pLayoutOp)
{
  HRESULT v3; // eax
  unsigned int LastError; // esi
  unsigned int v5; // eax
  HDC CompatibleDC; // rbx
  CAppTransitionManager *v7; // rcx
  HBITMAP DIBSection; // rdi
  const char *v9; // r9
  HRESULT v10; // eax
  unsigned int v11; // edx
  HWND ShellWindow; // rax
  Geometry::CRect rcDivider; // [rsp+38h] [rbp-29h] BYREF
  tagBITMAPINFO dib; // [rsp+48h] [rbp-19h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+78h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  *(_QWORD *)&rcDivider.left = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcDivider);
  v3 = pLayoutOp->GetNewAppLayout(pLayoutOp, (IAppLayout **)&rcDivider);
  LastError = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x26Fu,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      v3);
    goto LABEL_19;
  }
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)&rcDivider.left + 24LL))(
    *(_QWORD *)&rcDivider.left,
    &layoutEnv.rcWorkArea.right);
  v5 = ImmersiveApplicationLayout::ComputeGutterWidth((const LAYOUT_ENVIRONMENT_DETAILS *)&layoutEnv.rcWorkArea.right);
  rcDivider.right = 0;
  rcDivider.bottom = 0;
  dib.bmiHeader.biSize = v5;
  dib.bmiHeader.biWidth = layoutEnv.mode - layoutEnv.rcWorkArea.bottom;
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&rcDivider.right) )
    goto LABEL_18;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( CompatibleDC )
  {
    memset_0(&dib.bmiHeader.biPlanes, 0, 0x28uLL);
    dib.bmiHeader.biXPelsPerMeter = 0;
    *(_DWORD *)&dib.bmiHeader.biPlanes = dib.bmiHeader.biSize - rcDivider.right;
    dib.bmiHeader.biCompression = rcDivider.bottom - dib.bmiHeader.biWidth;
    dib.bmiHeader.biHeight = 40;
    dib.bmiHeader.biSizeImage = 2097153;
    DIBSection = CreateDIBSection(CompatibleDC, (const BITMAPINFO *)&dib.bmiHeader.biHeight, 0, 0LL, 0LL, 0);
    if ( !DIBSection )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x283u,
                    "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                    v9);
      goto LABEL_13;
    }
    v10 = CAppTransitionManager::_PaintDividerForDWM(
            v7,
            CompatibleDC,
            DIBSection,
            (tagBITMAPINFO *)&dib.bmiHeader.biHeight,
            (DEVICE_SCALE_FACTOR)layoutEnv.rcMonitor.left);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 645;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
        v10);
LABEL_13:
      if ( DIBSection )
        DeleteObject(DIBSection);
      goto LABEL_15;
    }
    ShellWindow = GetShellWindow();
    v10 = DwmpTransitionBitmap(ShellWindow, DIBSection, 22LL, &rcDivider.right, &rcDivider.right);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 648;
      goto LABEL_12;
    }
    DeleteObject(DIBSection);
    DeleteDC(CompatibleDC);
LABEL_18:
    LastError = 0;
    goto LABEL_19;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x278u,
    "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    -2147024882);
LABEL_15:
  if ( CompatibleDC )
    DeleteDC(CompatibleDC);
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcDivider);
  return LastError;
}
