/*
 * XREFs of s_OnMeasureItem @ 0x1803BA170
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803B8E6C (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1803B854C (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x1803B8DE4 (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1803B8E18 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1803BA95C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1803BAB64 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  signed int Error; // r14d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rdi
  const WCHAR *v8; // rdx
  unsigned int v9; // r12d
  __int64 v10; // rdx
  HWND WindowW; // rax
  HWND v12; // rbx
  LONG WindowLongW; // eax
  HFONT v14; // rbx
  HGDIOBJ v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // r13d
  double v19; // xmm0_8
  int v20; // eax
  __int64 v21; // rdx
  HTHEME hTheme; // [rsp+70h] [rbp-90h]
  HGDIOBJ h; // [rsp+88h] [rbp-78h]
  HDC v25; // [rsp+90h] [rbp-70h]
  _BYTE v26[8]; // [rsp+98h] [rbp-68h] BYREF
  HDC hdc; // [rsp+A0h] [rbp-60h]
  LOGFONTW lf; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD pvParam[56]; // [rsp+110h] [rbp+10h] BYREF
  LOGFONTW v30; // [rsp+1F0h] [rbp+F0h]

  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 24),
                             *(_DWORD *)(a2 + 8));
  if ( ContextMenuDataForItem )
  {
    v8 = (const WCHAR *)L"ImmersiveStartDark::Menu";
    if ( !*((_BYTE *)ContextMenuDataForItem + 68) )
      v8 = L"ImmersiveStart::Menu";
    hTheme = OpenThemeData(0LL, v8);
    if ( hTheme )
    {
      v9 = 2;
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_51:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)ContextMenuDataForItem + 6) == 2048 )
      {
        if ( *((_BYTE *)ContextMenuDataForItem + 68) || (v10 = 7LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          v10 = 9LL;
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)ContextMenuDataForItem + 15),
                                 v10,
                                 hwnd,
                                 *((unsigned int *)ContextMenuDataForItem + 16));
        goto LABEL_51;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v12 = WindowW;
      if ( !WindowW )
      {
LABEL_41:
        v20 = *((_DWORD *)ContextMenuDataForItem + 14);
        if ( (v20 & 1) != 0 )
        {
          if ( *((_BYTE *)ContextMenuDataForItem + 68) || (v21 = 2LL, (v20 & 4) != 0) )
            v21 = 6LL;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)ContextMenuDataForItem + 15),
                                    v21,
                                    hwnd,
                                    *((unsigned int *)ContextMenuDataForItem + 16));
          v20 = *((_DWORD *)ContextMenuDataForItem + 14);
        }
        if ( (v20 & 2) != 0 )
        {
          if ( *((_BYTE *)ContextMenuDataForItem + 68) || (v20 & 4) != 0 )
            v9 = 6;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)ContextMenuDataForItem + 15),
                                    v9,
                                    hwnd,
                                    *((unsigned int *)ContextMenuDataForItem + 16));
        }
        goto LABEL_51;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v12, -20, WindowLongW | 0x400000);
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v26, v12);
      if ( !hdc
        || (memset_0(pvParam, 0, 0x1F8uLL), pvParam[0] = 504, !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_40:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v26);
        goto LABEL_41;
      }
      if ( GetThemeFont(hTheme, 0LL, 14, 0, 210, &lf) < 0 )
      {
        lf = v30;
      }
      else
      {
        if ( v30.lfHeight <= 0 )
        {
          if ( v30.lfHeight >= lf.lfHeight )
            goto LABEL_25;
        }
        else if ( v30.lfHeight <= lf.lfHeight )
        {
          goto LABEL_25;
        }
        lf.lfHeight = v30.lfHeight;
      }
LABEL_25:
      v14 = CreateFontIndirectW(&lf);
      if ( v14 )
      {
        v25 = hdc;
        v15 = SelectObject(hdc, v14);
        v16 = *((_QWORD *)ContextMenuDataForItem + 1);
        v17 = *(_QWORD *)ContextMenuDataForItem;
        h = v15;
        if ( v16 == -1 )
        {
          if ( v17 )
          {
            do
              ++v16;
            while ( *(_WORD *)(v17 + 2 * v16) );
          }
          else
          {
            v16 = 0LL;
          }
          *((_QWORD *)ContextMenuDataForItem + 1) = v16;
        }
        v18 = 36;
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                  hwnd,
                  *((unsigned int *)ContextMenuDataForItem + 15),
                  (char *)ContextMenuDataForItem + 64,
                  hTheme,
                  hdc);
        SelectObject(v25, h);
        DeleteObject(v14);
        if ( Error >= 0 )
        {
          *(_DWORD *)(a2 + 12) = DPIToPPIHelpers::ScaleByType(
                                   *((unsigned int *)ContextMenuDataForItem + 15),
                                   93LL,
                                   hwnd,
                                   *((unsigned int *)ContextMenuDataForItem + 16));
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 4) == 0 )
          {
            if ( *((_BYTE *)ContextMenuDataForItem + 68) )
              v19 = DOUBLE_24_0;
            else
              v19 = DOUBLE_14_0;
            v18 = (int)v19;
          }
          *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                   *((unsigned int *)ContextMenuDataForItem + 15),
                                   v18,
                                   hwnd,
                                   *((unsigned int *)ContextMenuDataForItem + 16));
        }
      }
      else
      {
        Error = -2147467259;
      }
      goto LABEL_40;
    }
  }
  return (unsigned int)Error;
}
