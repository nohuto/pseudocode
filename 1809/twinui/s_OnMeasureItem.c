/*
 * XREFs of s_OnMeasureItem @ 0x180404674
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180403248 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x180402834 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x1804031A4 (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1804031E4 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x180404F1C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180405150 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  signed int Error; // edi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // r14
  const WCHAR *v7; // rdx
  void *v8; // rsi
  unsigned int v9; // r13d
  __int64 v10; // rdx
  HWND WindowW; // rax
  HWND v12; // rbx
  LONG WindowLongW; // eax
  HFONT v14; // rax
  HFONT v15; // rbx
  HDC v16; // rsi
  HGDIOBJ v17; // rdi
  __int64 v18; // rdx
  double v19; // xmm0_8
  int v20; // eax
  __int64 v21; // rdx
  int ThemeTextExtentPPI; // [rsp+74h] [rbp-8Ch]
  HTHEME v25; // [rsp+78h] [rbp-88h]
  _BYTE v26[8]; // [rsp+90h] [rbp-70h] BYREF
  HDC hdc; // [rsp+98h] [rbp-68h]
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
    v7 = (const WCHAR *)L"ImmersiveStartDark::Menu";
    if ( !*((_BYTE *)ContextMenuDataForItem + 68) )
      v7 = L"ImmersiveStart::Menu";
    v25 = OpenThemeData(0LL, v7);
    v8 = v25;
    if ( v25 )
    {
      v9 = 2;
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_47:
        CloseThemeData(v8);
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
        goto LABEL_47;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v12 = WindowW;
      if ( !WindowW )
      {
LABEL_37:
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
        goto LABEL_47;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v12, -20, WindowLongW | 0x400000);
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v26, v12);
      if ( !hdc
        || (memset_0(pvParam, 0, 0x1F8uLL), pvParam[0] = 504, !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_36:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v26);
        goto LABEL_37;
      }
      if ( GetThemeFont(v25, 0LL, 14, 0, 210, &lf) < 0 )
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
      v15 = v14;
      if ( v14 )
      {
        v16 = hdc;
        v17 = SelectObject(hdc, v14);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(ContextMenuDataForItem);
        ThemeTextExtentPPI = DPIToPPIHelpers::GetThemeTextExtentPPI(
                               hwnd,
                               *((unsigned int *)ContextMenuDataForItem + 15),
                               (char *)ContextMenuDataForItem + 64,
                               v25,
                               hdc);
        SelectObject(v16, v17);
        DeleteObject(v15);
        Error = ThemeTextExtentPPI;
        if ( ThemeTextExtentPPI >= 0 )
        {
          *(_DWORD *)(a2 + 12) = DPIToPPIHelpers::ScaleByType(
                                   *((unsigned int *)ContextMenuDataForItem + 15),
                                   93LL,
                                   hwnd,
                                   *((unsigned int *)ContextMenuDataForItem + 16));
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0 )
          {
            v18 = 36LL;
          }
          else
          {
            if ( *((_BYTE *)ContextMenuDataForItem + 68) )
              v19 = DOUBLE_24_0;
            else
              v19 = DOUBLE_14_0;
            v18 = (unsigned int)(int)v19;
          }
          *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                   *((unsigned int *)ContextMenuDataForItem + 15),
                                   v18,
                                   hwnd,
                                   *((unsigned int *)ContextMenuDataForItem + 16));
        }
        v8 = v25;
      }
      else
      {
        Error = -2147467259;
      }
      goto LABEL_36;
    }
  }
  return (unsigned int)Error;
}
