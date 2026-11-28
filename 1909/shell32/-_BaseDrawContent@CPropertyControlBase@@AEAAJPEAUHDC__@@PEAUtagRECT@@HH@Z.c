/*
 * XREFs of ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000925C
 * Callers:
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1800091A0 (-GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x1803E24E0 (-GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E4130 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1803E4850 (-v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180009370 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::_BaseDrawContent(
        CPropertyControlBase *this,
        HDC hdc,
        struct tagRECT *a3,
        unsigned int a4,
        int a5)
{
  int v9; // eax
  COLORREF v10; // edx
  int v11; // r12d
  COLORREF v12; // eax
  HFONT Font; // rdx
  COLORREF v14; // ebp
  HGDIOBJ v15; // rsi
  unsigned int v16; // ebx
  void *v18; // r10
  COLORREF pColor; // [rsp+30h] [rbp-48h] BYREF

  v9 = SetBkMode(hdc, 1);
  v10 = *((_DWORD *)this + 48);
  v11 = v9;
  pColor = v10;
  if ( v10 == -1879048193 )
  {
    v18 = (void *)*((_QWORD *)this + 20);
    if ( v18 && GetThemeColor(v18, 1, (*((_DWORD *)this + 36) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
    {
      v10 = pColor;
    }
    else
    {
      v10 = 0;
      pColor = 0;
    }
  }
  v12 = SetTextColor(hdc, v10);
  Font = (HFONT)*((_QWORD *)this + 28);
  v14 = v12;
  if ( !Font )
    Font = CPropertyControlBase::GetFont(this, 0LL);
  v15 = SelectObject(hdc, Font);
  v16 = (*(__int64 (__fastcall **)(CPropertyControlBase *, HDC, struct tagRECT *, _QWORD, int))(*(_QWORD *)this + 80LL))(
          this,
          hdc,
          a3,
          a4,
          a5);
  SelectObject(hdc, v15);
  SetTextColor(hdc, v14);
  SetBkMode(hdc, v11);
  return v16;
}
