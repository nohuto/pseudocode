/*
 * XREFs of ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016C98
 * Callers:
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180016BE0 (-GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x180378880 (-GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18037A220 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18037A8B0 (-v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180016BA0 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016D90 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
  HWND Font; // rdx
  COLORREF v14; // ebp
  HGDIOBJ v15; // rsi
  __int64 (__usercall *v16)@<rax>(CIconListControl *__hidden@<rcx>, HDC@<rdx>, struct tagRECT *@<r8>, int@<r9d>, int); // rax
  unsigned int v17; // eax
  unsigned int v18; // edi
  void *v20; // r10
  COLORREF pColor; // [rsp+30h] [rbp-48h] BYREF

  v9 = SetBkMode(hdc, 1);
  v10 = *((_DWORD *)this + 48);
  v11 = v9;
  pColor = v10;
  if ( v10 == -1879048193 )
  {
    v20 = (void *)*((_QWORD *)this + 20);
    if ( v20 && GetThemeColor(v20, 1, (*((_DWORD *)this + 36) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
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
  Font = (HWND)*((_QWORD *)this + 28);
  v14 = v12;
  if ( !Font )
    Font = CPropertyControlBase::GetFont(this, 0LL);
  v15 = SelectObject(hdc, Font);
  v16 = *(__int64 (__usercall **)@<rax>(CIconListControl *__hidden@<rcx>, HDC@<rdx>, struct tagRECT *@<r8>, int@<r9d>, int))(*(_QWORD *)this + 80LL);
  if ( v16 == CIconListControl::v_DrawContent )
    v17 = CIconListControl::v_DrawContent(this, hdc, a3, a4, a5);
  else
    v17 = ((__int64 (__fastcall *)(CPropertyControlBase *, HDC, struct tagRECT *, _QWORD, int))v16)(
            this,
            hdc,
            a3,
            a4,
            a5);
  v18 = v17;
  SelectObject(hdc, v15);
  SetTextColor(hdc, v14);
  SetBkMode(hdc, v11);
  return v18;
}
