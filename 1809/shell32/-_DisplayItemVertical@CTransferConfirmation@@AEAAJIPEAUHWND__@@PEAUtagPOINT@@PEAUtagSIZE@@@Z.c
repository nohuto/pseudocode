/*
 * XREFs of ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1803B7FB0
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803BA2FC (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18008A250 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x18037C4AC (-GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z.c)
 *     ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x1803B5450 (-ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_DisplayItemVertical(
        CTransferConfirmation *this,
        unsigned int a2,
        unsigned __int16 *a3,
        struct tagPOINT *a4,
        struct tagSIZE *a5)
{
  unsigned __int64 v5; // r14
  HWND v7; // r15
  unsigned __int64 v8; // rbx
  __int64 v10; // r12
  unsigned int v11; // esi
  const WCHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // r8
  HWND Window; // rax
  HWND v16; // rax
  int v17; // edx
  const unsigned __int16 *v18; // r8
  int v19; // r15d
  HWND v20; // rax
  const unsigned __int16 *v21; // r8
  const WCHAR *v22; // rdx
  int v23; // r15d
  HWND v24; // rax
  int v25; // eax
  unsigned int v27; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v28; // [rsp+60h] [rbp-A0h]
  LPARAM lParam; // [rsp+78h] [rbp-88h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-80h] BYREF
  struct HWND__ chText; // [rsp+90h] [rbp-70h] BYREF

  v5 = (unsigned __int64)*a4;
  v7 = 0LL;
  v8 = HIDWORD(*(unsigned __int64 *)a4);
  v10 = 6LL * a2;
  v11 = *((_DWORD *)this + 37) + -2 * *((_DWORD *)this + 32) - *((_DWORD *)this + 35) - *(_QWORD *)a4;
  v28 = (unsigned __int64)*a4;
  v12 = (const WCHAR *)*((_QWORD *)this + 6 * a2 + 37);
  if ( v12 )
  {
    lParam = v11;
    ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, v12, a3, (LONG *)&lParam);
    v13 = *((_DWORD *)this + 34);
    if ( SHIDWORD(lParam) >= v13 )
      v13 = HIDWORD(lParam);
    v14 = (const WCHAR *)*((_QWORD *)this + v10 + 37);
    LODWORD(lParam) = v13;
    Window = SHFusionCreateWindowEx(0, L"STATIC", v14, 0x50000080u, v5, v8, v11, v13, (HWND)a3, 0LL, hInstance, 0LL);
    v7 = Window;
    if ( Window )
    {
      SendMessageW(Window, 0x30u, *((_QWORD *)this + 20), 0LL);
      LODWORD(v5) = *((_DWORD *)this + 32) + v5;
      LODWORD(v8) = lParam + *((_DWORD *)this + 33) + v8;
    }
  }
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  if ( *((_QWORD *)this + v10 + 41) )
  {
    v16 = SHFusionCreateWindowEx(0, L"STATIC", 0LL, 0x5000008Eu, v5, v8, 120, 120, (HWND)a3, 0LL, hInstance, 0LL);
    lParam = 0LL;
    v7 = v16;
    if ( v16 )
    {
      if ( (*(int (__fastcall **)(_QWORD, LPARAM *))(**((_QWORD **)this + v10 + 41) + 24LL))(
             *((_QWORD *)this + v10 + 41),
             &lParam) >= 0 )
      {
        SendMessageW(v7, 0x172u, 0LL, lParam);
        GetClientRect(v7, &Rect);
        v17 = *((_DWORD *)this + 32);
        LODWORD(v5) = v17 + Rect.right + v5;
        v11 -= v17 + Rect.right;
        Rect.bottom += v8;
      }
    }
  }
  ClipName(v7, *((HFONT *)this + 20), v11, (char *)&chText, v27, *((unsigned __int16 **)this + v10 + 38));
  lParam = v11;
  ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, (const WCHAR *)&chText, v18, (LONG *)&lParam);
  v19 = HIDWORD(lParam);
  v20 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          (LPCWSTR)&chText,
          0x50000080u,
          v5,
          v8,
          v11,
          SHIDWORD(lParam),
          (HWND)a3,
          0LL,
          hInstance,
          0LL);
  if ( v20 )
  {
    SendMessageW(v20, 0x30u, *((_QWORD *)this + 20), 0LL);
    LODWORD(v8) = v19 + v8;
  }
  v22 = (const WCHAR *)*((_QWORD *)this + v10 + 39);
  lParam = v11;
  ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, v22, v21, (LONG *)&lParam);
  v23 = HIDWORD(lParam);
  v24 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          *((LPCWSTR *)this + v10 + 39),
          0x50000080u,
          v5,
          v8,
          v11,
          SHIDWORD(lParam),
          (HWND)a3,
          0LL,
          hInstance,
          0LL);
  if ( v24 )
  {
    SendMessageW(v24, 0x30u, *((_QWORD *)this + 20), 0LL);
    LODWORD(v8) = v23 + v8;
  }
  if ( Rect.bottom > (int)v8 )
    LODWORD(v8) = Rect.bottom;
  v25 = v8 + *((_DWORD *)this + 33) - HIDWORD(v28);
  a5->cy += v25;
  a4->y += v25;
  return 0LL;
}
