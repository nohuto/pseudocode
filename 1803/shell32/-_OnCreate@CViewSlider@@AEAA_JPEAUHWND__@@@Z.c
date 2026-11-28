/*
 * XREFs of ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180327D3C
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18032716C (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001E5A0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180095418 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     SetWindowSubclass @ 0x1800A5FA8 (SetWindowSubclass.c)
 *     ImageList_Create @ 0x1800A6DEC (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x1800A6E68 (ImageList_ReplaceIcon.c)
 *     LoadIconWithScaleDown @ 0x1800A6ED0 (LoadIconWithScaleDown.c)
 *     SHFusionCreateWindowEx @ 0x1800A6FFC (SHFusionCreateWindowEx.c)
 *     InitCommonControlsEx @ 0x1800DDDD4 (InitCommonControlsEx.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x180326AE0 (-SliderPosFromViewMode@@YAHIH@Z.c)
 *     ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z @ 0x1803276D0 (-_AdjustStartPosition@CViewSlider@@AEAAXH@Z.c)
 *     ImageList_SetBkColor @ 0x1804B485C (ImageList_SetBkColor.c)
 */

__int64 __fastcall CViewSlider::_OnCreate(CViewSlider *this, HWND hwnd)
{
  int v3; // r13d
  HTHEME v4; // rax
  HMODULE v5; // rcx
  unsigned __int16 v6; // r8
  HWND Window; // rax
  HWND v8; // rcx
  HWND v9; // rcx
  int *v10; // rdi
  int v11; // eax
  unsigned int v12; // r14d
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  int v16; // ecx
  unsigned int v17; // r14d
  char *v18; // rdi
  __int64 v19; // r15
  HWND v20; // rax
  struct _IMAGELIST *v21; // rax
  UINT v22; // esi
  int StringW; // eax
  WCHAR *v24; // rdx
  __int64 v25; // rcx
  __int64 i; // r8
  WCHAR v27; // ax
  HWND v28; // rcx
  HWND *v29; // r12
  LONG cx; // edi
  unsigned int *v31; // r14
  unsigned int v32; // esi
  HWND *v33; // r15
  int v34; // esi
  unsigned int j; // r14d
  int v36; // ecx
  HWND v37; // rcx
  HWND v38; // rcx
  __int64 v39; // rcx
  void *cGrow; // [rsp+28h] [rbp-E0h]
  int cy[2]; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  RECT phico; // [rsp+78h] [rbp-90h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+88h] [rbp-80h] BYREF
  LPARAM v46; // [rsp+90h] [rbp-78h] BYREF
  __int64 v47; // [rsp+98h] [rbp-70h]
  LPARAM lParam; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-60h]
  LPARAM v50; // [rsp+B0h] [rbp-58h] BYREF
  __int16 v51; // [rsp+B8h] [rbp-50h]
  LPARAM v52; // [rsp+D0h] [rbp-38h] BYREF
  int v53; // [rsp+D8h] [rbp-30h]
  int v54; // [rsp+DCh] [rbp-2Ch]
  int v55; // [rsp+E0h] [rbp-28h]
  int v56; // [rsp+E4h] [rbp-24h]
  int v57; // [rsp+E8h] [rbp-20h]
  int v58; // [rsp+ECh] [rbp-1Ch]
  _DWORD v59[10]; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR Buffer[104]; // [rsp+118h] [rbp+10h] BYREF
  WCHAR String[104]; // [rsp+1E8h] [rbp+E0h] BYREF

  *((_QWORD *)this + 6) = hwnd;
  v3 = -1;
  v4 = OpenThemeData(hwnd, L"Menu");
  v5 = g_hinst;
  *((_QWORD *)this + 24) = v4;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              v5,
              31134LL,
              v6,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              cGrow,
              (char *)&hMem) >= 0 )
  {
    SHFusionCreateWindowEx(0, L"Static", (LPCWSTR)hMem, 0x40000000u, 0, 0, 0, 0, *((HWND *)this + 6), 0LL, g_hinst, 0LL);
    LocalFree(hMem);
  }
  Window = SHFusionCreateWindowEx(
             0,
             L"msctls_trackbar32",
             0LL,
             0x40000C12u,
             g_nStartX,
             g_nSliderTop,
             g_sSlider.cx,
             g_sSlider.cy,
             *((HWND *)this + 6),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 7) = Window;
  if ( Window )
  {
    v3 = 0;
    SetWindowSubclass(Window, CViewSlider::s_SliderWndProc, 1uLL, *((_QWORD *)this + 6));
    SetFocus(*((HWND *)this + 7));
    SendMessageW(*((HWND *)this + 7), 0x406u, 0LL, 10485760LL);
    v8 = (HWND)*((_QWORD *)this + 7);
    lParam = 0LL;
    v49 = 0LL;
    SendMessageW(v8, 0x41Au, 0LL, (LPARAM)&lParam);
    v9 = (HWND)*((_QWORD *)this + 7);
    v46 = 0LL;
    v47 = 0LL;
    SendMessageW(v9, 0x419u, 0LL, (LPARAM)&v46);
    v10 = &dword_1805FDA0C;
    v11 = (HIDWORD(v47) - HIDWORD(v46)) / 2;
    v12 = 1;
    *((_DWORD *)this + 53) = lParam + v11 + g_nSliderTop;
    *((_DWORD *)this + 60) = v49 + g_nSliderTop - v11;
    do
    {
      SendMessageW(*((HWND *)this + 7), 0x404u, 0LL, 160 - *v10);
      v13 = SendMessageW(*((HWND *)this + 7), 0x40Fu, (int)(v12++ - 1), 0LL);
      *(int *)((char *)v10++ + this - (CViewSlider *)&dword_1805FDA0C + 216) = g_nSliderTop + v13;
    }
    while ( v12 < 7 );
    if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 2) + 288LL))(
           *((_QWORD *)this + 2),
           (char *)this + 244,
           (char *)this + 208) >= 0 )
    {
      v14 = SliderPosFromViewMode(*((_DWORD *)this + 61), *((_DWORD *)this + 52));
      SendMessageW(*((HWND *)this + 7), 0x405u, 1uLL, 160 - v14);
    }
    SendMessageW(*((HWND *)this + 7), 0x417u, 0LL, 2LL);
    ShowWindow(*((HWND *)this + 7), 5);
    v15 = 0LL;
    v52 = 0xF6200000F619LL;
    v16 = 603;
    v53 = 63009;
    v54 = 63010;
    v55 = 63000;
    v56 = 62998;
    v57 = 62999;
    v58 = 63011;
    do
      v59[v15++] = v16++;
    while ( v15 < 4 );
    v59[4] = 602;
    v59[5] = 600;
    v59[6] = 601;
    v59[7] = 607;
    picce.dwSize = 8;
    picce.dwICC = 4;
    InitCommonControlsEx(&picce);
    SHLogicalToPhysicalDPIMetric(*((HWND *)this + 6), 0x31u, cy);
    memset_0(&v50, 0, 0x20uLL);
    v17 = 0;
    v51 = 4;
    v18 = (char *)this + 64;
    v19 = 0LL;
    do
    {
      v20 = SHFusionCreateWindowEx(
              0,
              L"ToolbarWindow32",
              0LL,
              0x4001195Cu,
              g_sSlider.cx + 2 * g_nStartX,
              *(_DWORD *)((char *)&v52 + v19 * 4 + this - (CViewSlider *)&v52 + 212) - g_sButton.cy / 2 + 2,
              g_sButton.cx,
              g_sButton.cy,
              *((HWND *)this + 6),
              0LL,
              g_hinst,
              0LL);
      *(_QWORD *)v18 = v20;
      if ( v20 )
      {
        SendMessageW(v20, 0x41Eu, 0x20uLL, 0LL);
        SendMessageW(*(HWND *)v18, 0x420u, 0LL, LOWORD(cy[0]) | (unsigned __int64)(LOWORD(cy[0]) << 16));
        SendMessageW(
          *(HWND *)v18,
          0x457u,
          0LL,
          (unsigned __int16)g_nButtonPadding | (unsigned __int64)((unsigned __int16)g_nButtonPadding << 16));
        v21 = ImageList_Create(cy[0], cy[0], 0x21u, 1, 0);
        *((_QWORD *)v18 + 8) = v21;
        ImageList_SetBkColor(v21, 0xFFFFFFFF);
        if ( *((_QWORD *)v18 + 8) )
        {
          if ( LoadIconWithScaleDown(
                 g_hinst,
                 (PCWSTR)*(unsigned __int16 *)((char *)&v52 + v19 * 4),
                 cy[0],
                 cy[0],
                 (HICON *)&phico) >= 0 )
          {
            ImageList_ReplaceIcon(*((HIMAGELIST *)v18 + 8), -1, *(HICON *)&phico.left);
            DestroyIcon(*(HICON *)&phico.left);
          }
          SendMessageW(*(HWND *)v18, 0x430u, 0LL, *((_QWORD *)v18 + 8));
        }
        v22 = v17 + 31136;
        if ( v17 == 6
          && (*(int (__fastcall **)(_QWORD, HLOCAL *))(**((_QWORD **)this + 2) + 200LL))(*((_QWORD *)this + 2), &hMem) >= 0
          && ((unsigned int)hMem & 0x2000000) != 0 )
        {
          v22 = 31144;
        }
        StringW = LoadStringW(g_hinst, v22, Buffer, 100);
        v24 = String;
        if ( StringW >= 100 )
        {
          String[0] = 0;
        }
        else
        {
          v25 = 1LL;
          for ( i = StringW; v25 < i; ++v25 )
          {
            v27 = Buffer[v25];
            if ( v27 != Buffer[0] )
              *v24++ = v27;
          }
          *v24 = 0;
        }
        SetWindowTextW(*(HWND *)v18, String);
        SendMessageW(*(HWND *)v18, 0x44Du, (WPARAM)g_hinst, (unsigned __int16)v22);
        v28 = *(HWND *)v18;
        HIDWORD(v50) = v59[v19];
        SendMessageW(v28, 0x444u, 1uLL, (LPARAM)&v50);
        ShowWindow(*(HWND *)v18, 5);
      }
      else
      {
        v3 = -1;
      }
      ++v17;
      v18 += 8;
      ++v19;
    }
    while ( v17 < 8 );
    v29 = (HWND *)((char *)this + 64);
    if ( !v3 )
    {
      cx = g_sButton.cx;
      v31 = v59;
      v32 = 0;
      v33 = (HWND *)((char *)this + 64);
      do
      {
        SendMessageW(*v33++, 0x433u, *v31++, (LPARAM)&v52);
        if ( cx <= v53 - (int)v52 )
          cx = v53 - v52;
        ++v32;
      }
      while ( v32 < 8 );
      v34 = g_sDefaultDropDown.cx + cx + 2 * g_nStartX - g_sButton.cx;
      SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, v34, g_sDefaultDropDown.cy, 0x16u);
      for ( j = 0; j < 8; ++j )
      {
        SetWindowPos(*v29, 0LL, 0, 0, cx, g_sButton.cy, 0x16u);
        SendMessageW(*v29++, 0x43Bu, 0LL, (unsigned __int16)cx | (unsigned __int64)((unsigned __int16)cx << 16));
      }
      CViewSlider::_AdjustStartPosition(this, v34);
      if ( GetSystemMetrics(23) )
        v36 = 2;
      else
        v36 = 1;
      if ( GetAsyncKeyState(v36) < 0 )
      {
        if ( GetCursorPos((LPPOINT)&hMem) )
        {
          if ( PtInRect((const RECT *)((char *)this + 24), (POINT)hMem) )
          {
            v37 = (HWND)*((_QWORD *)this + 7);
            *(_QWORD *)&phico.left = 0LL;
            *(_QWORD *)&phico.right = 0LL;
            SendMessageW(v37, 0x419u, 0LL, (LPARAM)&phico);
            ScreenToClient(*((HWND *)this + 7), (LPPOINT)&hMem);
            if ( PtInRect(&phico, (POINT)hMem) )
              SendMessageW(*((HWND *)this + 7), 0x201u, 0LL, (unsigned __int16)hMem | (WORD2(hMem) << 16));
          }
        }
      }
    }
  }
  v38 = (HWND)*((_QWORD *)this + 6);
  if ( v3 )
  {
    *((_DWORD *)this + 50) = 1;
    DestroyWindow(v38);
  }
  else
  {
    SendMessageW(v38, 0x127u, 3uLL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v39, &ViewControl_UserSplitButtonClick_Stop);
  return v3;
}
