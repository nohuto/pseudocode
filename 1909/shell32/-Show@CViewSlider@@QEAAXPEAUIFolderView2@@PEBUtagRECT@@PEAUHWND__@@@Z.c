/*
 * XREFs of ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x18038838C
 * Callers:
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18038AA0C (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18000A2AC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x180047490 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C1C28 (SHFusionCreateWindowEx.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x180387930 (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?_RegisterViewControlWindow@CViewSlider@@AEAAXXZ @ 0x18038A938 (-_RegisterViewControlWindow@CViewSlider@@AEAAXXZ.c)
 */

void __fastcall CViewSlider::Show(CViewSlider *this, struct IFolderView2 *a2, const struct tagRECT *a3, HWND a4)
{
  __int128 v7; // xmm0
  CViewSlider *v8; // rcx
  unsigned __int16 v9; // r8
  int v10; // r14d
  DWORD v11; // ebx
  unsigned __int16 *v12; // rcx
  void *v13; // [rsp+20h] [rbp-58h]
  HLOCAL hMem; // [rsp+80h] [rbp+8h] BYREF

  *((_QWORD *)this + 2) = a2;
  ((void (__fastcall *)(struct IFolderView2 *))a2->lpVtbl->AddRef)(a2);
  v7 = (__int128)*a3;
  *((_QWORD *)this + 5) = a4;
  *(_OWORD *)((char *)this + 24) = v7;
  CViewSlider::ComputeSnapSpotsAndSizes((HWND *)this);
  CViewSlider::_RegisterViewControlWindow(v8);
  v10 = TResourceStringAllocCopyEx<unsigned short *>(
          g_hinst,
          31146LL,
          v9,
          (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
          v13,
          (char *)&hMem);
  v11 = 65672;
  if ( (GetWindowLongW(a4, -20) & 0x400000) != 0 || (unsigned int)IsBiDiLocalizedSystemEx(v12) )
    v11 = 4259976;
  SHFusionCreateWindowEx(
    v11,
    L"ViewControlClass",
    (LPCWSTR)hMem,
    0x92810000,
    a3->left,
    a3->bottom,
    g_sDefaultDropDown.cx,
    g_sDefaultDropDown.cy,
    a4,
    0LL,
    g_hinst,
    this);
  if ( v10 >= 0 )
    LocalFree(hMem);
}
