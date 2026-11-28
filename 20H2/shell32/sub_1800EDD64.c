/*
 * XREFs of sub_1800EDD64 @ 0x1800EDD64
 * Callers:
 *     sub_1800ECE1C @ 0x1800ECE1C (sub_1800ECE1C.c)
 *     sub_1800EDC3C @ 0x1800EDC3C (sub_1800EDC3C.c)
 *     sub_1800EE630 @ 0x1800EE630 (sub_1800EE630.c)
 * Callees:
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 *     sub_1800EE17C @ 0x1800EE17C (sub_1800EE17C.c)
 *     sub_1800EE8DC @ 0x1800EE8DC (sub_1800EE8DC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1800EDD64(__int64 a1)
{
  LONG left; // r15d
  int v3; // r13d
  LONG bottom; // esi
  unsigned int v5; // ebx
  int SystemMetrics; // eax
  HWND v7; // rcx
  LONG top; // eax
  unsigned int v9; // ebx
  signed int v10; // ecx
  HWND v11; // rcx
  int v12; // r14d
  int cy; // ebx
  HMONITOR v14; // rax
  int v15; // eax
  int v16; // eax
  int v17; // r15d
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // r12d
  bool v21; // zf
  int result; // eax
  LONG v23; // ebx
  int v24; // [rsp+48h] [rbp-39h] BYREF
  int v25; // [rsp+4Ch] [rbp-35h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-31h] BYREF
  __int128 v27; // [rsp+60h] [rbp-21h] BYREF
  _DWORD v28[4]; // [rsp+70h] [rbp-11h] BYREF
  tagMONITORINFO lParam; // [rsp+80h] [rbp-1h] BYREF

  GetWindowRect(*(HWND *)(a1 + 1128), &Rect);
  left = Rect.left;
  v3 = 0;
  bottom = Rect.bottom;
  if ( (*(_BYTE *)(a1 + 1252) & 4) == 0 )
  {
    v5 = (unsigned int)SendMessageW(*(HWND *)(a1 + 1288), 0x1040u, 0xFuLL, 0xFFFFFFFFLL) >> 16;
    SystemMetrics = GetSystemMetrics(6);
    *(_OWORD *)&lParam.cbSize = 0LL;
    *(_DWORD *)(a1 + 1316) = v5 + 2 * SystemMetrics;
    v7 = *(HWND *)(a1 + 1280);
    memset(&lParam.rcMonitor.bottom, 0, 24);
    SendMessageW(v7, 0x24u, 0LL, (LPARAM)&lParam);
    top = lParam.rcWork.top;
    if ( Rect.right - Rect.left > lParam.rcWork.top )
      top = Rect.right - Rect.left;
    *(_DWORD *)(a1 + 1312) = top;
    if ( *(_QWORD *)(a1 + 1200) )
    {
      v9 = (unsigned int)SendMessageW(*(HWND *)(a1 + 1288), 0x1040u, 0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFLL) >> 16;
      v10 = v9 + 2 * GetSystemMetrics(6);
      if ( *(_DWORD *)(a1 + 1316) > v10 )
        *(_DWORD *)(a1 + 1316) = v10;
    }
  }
  v11 = *(HWND *)(a1 + 1128);
  v12 = *(_DWORD *)(a1 + 1312);
  cy = *(_DWORD *)(a1 + 1316);
  v24 = 0;
  v14 = MonitorFromWindow(v11, 2u);
  if ( v14 )
  {
    lParam.cbSize = 40;
    if ( GetMonitorInfoW(v14, &lParam) )
    {
      v15 = lParam.rcMonitor.right - lParam.rcMonitor.left;
      if ( v12 <= lParam.rcMonitor.right - lParam.rcMonitor.left )
        v15 = v12;
      v12 = v15;
      v16 = lParam.rcMonitor.bottom - lParam.rcMonitor.top - Rect.bottom + Rect.top;
      if ( cy <= v16 )
        v16 = cy;
      cy = v16;
      if ( bottom + v16 > lParam.rcMonitor.bottom )
      {
        if ( Rect.top <= lParam.rcMonitor.bottom - Rect.bottom )
        {
          v23 = lParam.rcMonitor.bottom;
        }
        else
        {
          v24 = 1;
          bottom = Rect.top - v16;
          v23 = Rect.top;
          if ( Rect.top - v16 <= 0 )
            bottom = 0;
        }
        cy = v23 - bottom;
      }
    }
  }
  v17 = *(_DWORD *)(a1 + 1272) + left;
  v18 = *(_QWORD *)(a1 + 1376);
  v25 = 1;
  *(_BYTE *)(a1 + 1392) = 0;
  if ( v18 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v18 + 56LL))(v18, *(_QWORD *)(a1 + 1280), &v25) >= 0
      && v25 )
    {
      v19 = *(_QWORD *)(a1 + 1376);
      v28[2] = v12 + v17;
      v28[0] = v17;
      v28[3] = cy + bottom;
      v28[1] = bottom;
      v27 = 0LL;
      if ( (*(unsigned int (__fastcall **)(__int64, _DWORD *, tagRECT *, __int128 *, int *))(*(_QWORD *)v19 + 48LL))(
             v19,
             v28,
             &Rect,
             &v27,
             &v24) )
      {
        goto LABEL_18;
      }
      v17 = v27;
      v12 = DWORD2(v27) - v27;
      bottom = DWORD1(v27);
      cy = HIDWORD(v27) - DWORD1(v27);
    }
    *(_BYTE *)(a1 + 1392) = 1;
  }
LABEL_18:
  v20 = *(_DWORD *)(a1 + 1324) & 1;
  LOBYTE(v3) = v24 != 0;
  v21 = v25 == 0;
  *(_DWORD *)(a1 + 1324) ^= ((unsigned __int8)v24 ^ (unsigned __int8)*(_DWORD *)(a1 + 1324)) & 1;
  if ( v21 )
  {
    sub_1800EE0A4(a1);
    result = sub_1800EE8DC(a1);
  }
  else
  {
    result = SetWindowPos(*(HWND *)(a1 + 1280), 0LL, v17, bottom, v12, cy, 0x50u);
  }
  if ( v20 != v3 )
    return sub_1800EE17C(a1);
  return result;
}
