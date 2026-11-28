/*
 * XREFs of s_OnMeasureItem @ 0x1803EB370
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803E9F2C (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1803E9464 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x1803E9E8C (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1803E9ECC (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1803EBC04 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1803EBE34 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  signed int Error; // r14d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v8; // rdi
  const WCHAR *v9; // rdx
  unsigned int v10; // r12d
  __int64 v11; // rdx
  HWND WindowW; // rax
  HWND v13; // rbx
  LONG WindowLongW; // eax
  HFONT v15; // rbx
  HGDIOBJ v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // r13d
  double v20; // xmm0_8
  int v21; // eax
  __int64 v22; // rdx
  HTHEME hTheme; // [rsp+70h] [rbp-90h]
  HGDIOBJ h; // [rsp+88h] [rbp-78h]
  HDC v26; // [rsp+90h] [rbp-70h]
  _BYTE v27[8]; // [rsp+98h] [rbp-68h] BYREF
  HDC hdc; // [rsp+A0h] [rbp-60h]
  LOGFONTW lf; // [rsp+B0h] [rbp-50h] BYREF
  int pvParam; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v31[220]; // [rsp+114h] [rbp+14h] BYREF
  LOGFONTW v32; // [rsp+1F0h] [rbp+F0h]

  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 24),
                             *(_DWORD *)(a2 + 8));
  v8 = ContextMenuDataForItem;
  if ( ContextMenuDataForItem )
  {
    if ( *((_BYTE *)ContextMenuDataForItem + 68) )
    {
      v9 = (const WCHAR *)L"DarkMode_ImmersiveStart::Menu";
    }
    else
    {
      v9 = (const WCHAR *)L"LightMode_ImmersiveStart::Menu";
      if ( !*((_BYTE *)ContextMenuDataForItem + 69) )
        v9 = L"ImmersiveStart::Menu";
    }
    hTheme = OpenThemeData(0LL, v9);
    if ( hTheme )
    {
      v10 = 2;
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_53:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)v8 + 6) == 2048 )
      {
        if ( *((_BYTE *)v8 + 69) || (v11 = 7LL, (*((_BYTE *)v8 + 56) & 4) != 0) )
          v11 = 9LL;
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)v8 + 15),
                                 v11,
                                 hwnd,
                                 *((unsigned int *)v8 + 16));
        goto LABEL_53;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v13 = WindowW;
      if ( !WindowW )
      {
LABEL_43:
        v21 = *((_DWORD *)v8 + 14);
        if ( (v21 & 1) != 0 )
        {
          if ( *((_BYTE *)v8 + 69) || (v22 = 2LL, (v21 & 4) != 0) )
            v22 = 6LL;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)v8 + 15),
                                    v22,
                                    hwnd,
                                    *((unsigned int *)v8 + 16));
          v21 = *((_DWORD *)v8 + 14);
        }
        if ( (v21 & 2) != 0 )
        {
          if ( *((_BYTE *)v8 + 69) || (v21 & 4) != 0 )
            v10 = 6;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)v8 + 15),
                                    v10,
                                    hwnd,
                                    *((unsigned int *)v8 + 16));
        }
        goto LABEL_53;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v13, -20, WindowLongW | 0x400000);
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v27, v13);
      if ( !hdc
        || (memset_0(v31, 0, 0x1F4uLL), pvParam = 504, !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_42:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v27);
        goto LABEL_43;
      }
      if ( GetThemeFont(hTheme, 0LL, 14, 0, 210, &lf) < 0 )
      {
        lf = v32;
      }
      else
      {
        if ( v32.lfHeight <= 0 )
        {
          if ( v32.lfHeight >= lf.lfHeight )
            goto LABEL_27;
        }
        else if ( v32.lfHeight <= lf.lfHeight )
        {
          goto LABEL_27;
        }
        lf.lfHeight = v32.lfHeight;
      }
LABEL_27:
      v15 = CreateFontIndirectW(&lf);
      if ( v15 )
      {
        v26 = hdc;
        v16 = SelectObject(hdc, v15);
        v17 = *((_QWORD *)v8 + 1);
        v18 = *(_QWORD *)v8;
        h = v16;
        if ( v17 == -1 )
        {
          if ( v18 )
          {
            do
              ++v17;
            while ( *(_WORD *)(v18 + 2 * v17) );
          }
          else
          {
            v17 = 0LL;
          }
          *((_QWORD *)v8 + 1) = v17;
        }
        v19 = 36;
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(hwnd, *((unsigned int *)v8 + 15), (char *)v8 + 64, hTheme, hdc);
        SelectObject(v26, h);
        DeleteObject(v15);
        if ( Error >= 0 )
        {
          *(_DWORD *)(a2 + 12) = DPIToPPIHelpers::ScaleByType(
                                   *((unsigned int *)v8 + 15),
                                   93LL,
                                   hwnd,
                                   *((unsigned int *)v8 + 16));
          if ( (*((_BYTE *)v8 + 56) & 4) == 0 )
          {
            if ( *((_BYTE *)v8 + 69) )
              v20 = DOUBLE_24_0;
            else
              v20 = DOUBLE_14_0;
            v19 = (int)v20;
          }
          *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                   *((unsigned int *)v8 + 15),
                                   v19,
                                   hwnd,
                                   *((unsigned int *)v8 + 16));
        }
      }
      else
      {
        Error = -2147467259;
      }
      goto LABEL_42;
    }
  }
  return (unsigned int)Error;
}
