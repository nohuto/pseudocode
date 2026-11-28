/*
 * XREFs of ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180494268
 * Callers:
 *     ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180492F50 (-Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180493240 (-Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z @ 0x180492DE0 (-AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z.c)
 */

__int64 __fastcall CMenuDeskBar::_PositionWindow(
        CMenuDeskBar *this,
        struct _POINTL *a2,
        const RECT *a3,
        unsigned int a4)
{
  int v5; // r14d
  BOOL v9; // ebx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  LONG WindowLongW; // ebx
  LONG v14; // eax
  bool v15; // zf
  int v16; // ebx
  LONG right; // r9d
  LONG left; // r11d
  int v19; // r8d
  int v20; // edx
  int v21; // edx
  LONG v22; // ecx
  LONG v23; // eax
  int v24; // r8d
  int v25; // r10d
  LONG bottom; // r8d
  LONG top; // ecx
  HWND v28; // rax
  int v29; // eax
  int v30; // r14d
  int v31; // esi
  UINT v32; // ebx
  char v33; // cl
  int v34; // eax
  int v36; // [rsp+40h] [rbp-39h]
  tagRECT v37; // [rsp+50h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-9h] BYREF
  _DWORD v40[2]; // [rsp+80h] [rbp+7h] BYREF
  struct tagRECT v41; // [rsp+88h] [rbp+Fh] BYREF

  v5 = a4 & 1;
  v9 = GetSystemMetrics(40) != 0;
  v36 = v9 ^ GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000;
  v10 = 0x4000000;
  if ( (a4 & 0x4000000) != 0 || (v10 = 0x2000000, (a4 & 0x2000000) != 0) )
    *((_DWORD *)this + 51) = v10;
  if ( (a4 & 0xE0000000) != 0 )
  {
    v11 = (a4 >> 29) - 1;
    if ( (unsigned int)v11 < 4 )
      *((_DWORD *)this + 50) = dword_1805A42B8[v11];
  }
  if ( v5 )
    SetForegroundWindow(*((HWND *)this + 6));
  v12 = *((_QWORD *)this + 9);
  *((struct _POINTL *)this + 21) = *a2;
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v12 + 64LL))(v12, 0LL, &Rect);
  WindowLongW = GetWindowLongW(*((HWND *)this + 6), -16);
  v14 = GetWindowLongW(*((HWND *)this + 6), -20);
  v15 = *((_DWORD *)this + 64) == 0;
  v37 = Rect;
  if ( v15 )
    AdjustWindowRectEx(&Rect, WindowLongW, 0, v14);
  v40[0] = (Rect.right + v37.left - v37.right - Rect.left) / 2;
  v40[1] = (Rect.bottom + v37.top - v37.bottom - Rect.top) / 2;
  if ( !a3 )
  {
    SetRectEmpty(&rcDst);
    v25 = *((_DWORD *)this + 50);
    bottom = Rect.bottom;
    right = Rect.right;
    left = Rect.left;
    v16 = v36;
LABEL_37:
    top = *((_DWORD *)this + 43);
    v23 = *((_DWORD *)this + 42);
    goto LABEL_38;
  }
  CopyRect(&rcDst, a3);
  v16 = v36;
  right = Rect.right;
  left = Rect.left;
  if ( v36 && (a4 & 0x4000000) == 0 && (*((_DWORD *)this + 50) & 0xFFFFFFFD) != 0 )
  {
    v19 = rcDst.right - rcDst.left;
    v20 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left <= rcDst.right - rcDst.left )
    {
      v24 = v19 - v20;
      v22 = v24 + rcDst.left;
      v23 = v24 + rcDst.right;
    }
    else
    {
      v21 = v20 - v19;
      v22 = rcDst.left - v21;
      v23 = rcDst.right - v21;
    }
    rcDst.right = v23;
    rcDst.left = v22;
    a2->x = v22;
  }
  else
  {
    v23 = rcDst.right;
    v22 = rcDst.left;
  }
  v25 = *((_DWORD *)this + 50);
  bottom = Rect.bottom;
  if ( !v25 )
  {
    v23 = v22 - right;
    goto LABEL_35;
  }
  if ( v25 != 1 )
  {
    if ( v25 != 2 )
    {
      if ( v25 == 3 )
      {
        if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
        {
          v23 -= right;
          v37.left = v23;
        }
        else
        {
          v23 = v22;
          v37.left = v22;
        }
        top = rcDst.bottom;
        goto LABEL_39;
      }
      goto LABEL_37;
    }
LABEL_35:
    top = rcDst.top;
LABEL_38:
    v37.left = v23;
    goto LABEL_39;
  }
  if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
  {
    v23 -= right;
    v37.left = v23;
  }
  else
  {
    v23 = v22;
    v37.left = v22;
  }
  top = rcDst.top - Rect.bottom;
LABEL_39:
  v37.top = top;
  v37.right = right + v23 - left;
  v28 = *(HWND *)this;
  v37.bottom = bottom + top - Rect.top;
  (*((void (__fastcall **)(CMenuDeskBar *, tagRECT *, tagRECT *, struct tagRECT *, _DWORD *, int))v28 + 16))(
    this,
    &v37,
    &rcDst,
    &v41,
    v40,
    v25);
  v29 = *((_DWORD *)this + 50);
  v30 = 16 * ((v5 ^ 1) + 32);
  if ( v16 )
  {
    if ( v29 )
    {
      v31 = 0;
      if ( v29 != 2 )
        v31 = *((_DWORD *)this + 50);
    }
    else
    {
      v31 = 2;
    }
  }
  else
  {
    v31 = *((_DWORD *)this + 50);
  }
  if ( !*((_DWORD *)this + 54) && (*((_BYTE *)this + 252) & 2) != 0 )
    ++v41.right;
  v32 = v30;
  if ( (a4 & 0x40) == 0
    && !(unsigned int)IUnknown_QueryServiceExec(
                        *((_QWORD *)this + 8),
                        &SID_SMenuBandChild,
                        &CLSID_MenuBand,
                        19LL,
                        0,
                        0LL,
                        0LL) )
  {
    v32 = v30 | 4;
  }
  v33 = 4;
  if ( v41.bottom - v41.top <= 600 )
    v33 = a4;
  AnimateSetMenuPos(*((HWND *)this + 6), &v41, v32, v31, v33 & 4);
  v34 = *((_DWORD *)this + 63);
  if ( a3 )
  {
    *((_DWORD *)this + 63) = v34 | 1;
    CopyRect((LPRECT)((char *)this + 236), a3);
  }
  else
  {
    *((_DWORD *)this + 63) = v34 & 0xFFFFFFFE;
  }
  return 0LL;
}
