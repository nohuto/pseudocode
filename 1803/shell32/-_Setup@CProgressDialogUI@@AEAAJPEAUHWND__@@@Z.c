/*
 * XREFs of ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18033D914
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x18033D254 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x18033C0EC (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18033D444 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND hDlg)
{
  int Parser; // r14d
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // r15
  HDPA v7; // rax
  unsigned int v8; // ebx
  const unsigned __int16 **v9; // rdi
  wchar_t *p_String; // rbx
  unsigned int v11; // r12d
  int *v12; // rax
  int v13; // edi
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  int v17; // edi
  int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  int v21; // ebx
  __int64 i; // rdi
  __int64 v23; // rcx
  int v24; // eax
  DirectUI::DUIXmlParser *v25; // rcx
  bool v26; // zf
  int v27; // eax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  DWORD SysColor; // ebx
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  DWORD v33; // ebx
  unsigned __int16 v34; // ax
  DirectUI::Element *v35; // rax
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // ax
  unsigned __int16 v40; // ax
  struct DirectUI::Element *v41; // rax
  __int64 v42; // rcx
  unsigned __int16 v43; // ax
  DirectUI::Element *v44; // rax
  LONG v45; // eax
  unsigned __int16 v46; // ax
  DirectUI::Element *v47; // rax
  LONG v48; // eax
  unsigned __int16 v49; // ax
  DirectUI::Element *v50; // rax
  LONG v51; // eax
  unsigned __int16 v52; // ax
  DirectUI::Element *v53; // rax
  LONG v54; // eax
  DirectUI::Element *v55; // rcx
  UINT dpi; // edi
  LONG WindowLongW; // ebx
  LONG v58; // eax
  int v59; // ecx
  int v60; // eax
  HWND v61; // rcx
  __int64 v62; // rax
  unsigned __int16 v63; // ax
  DirectUI::Element *v64; // rax
  unsigned __int16 v65; // ax
  DirectUI::Element *v66; // rax
  unsigned __int16 v67; // ax
  DirectUI::Element *v68; // rax
  unsigned __int16 v69; // ax
  DirectUI::Element *v70; // rax
  unsigned __int16 v71; // ax
  DirectUI::Element *v72; // rax
  HWND v73; // rax
  int cy; // [rsp+28h] [rbp-51h]
  void *p[2]; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v77; // [rsp+50h] [rbp-29h] BYREF
  int pvParam; // [rsp+58h] [rbp-21h] BYREF
  __int64 v79; // [rsp+5Ch] [rbp-1Dh]
  int v80; // [rsp+64h] [rbp-15h]
  WCHAR Buffer; // [rsp+68h] [rbp-11h] BYREF
  wchar_t String; // [rsp+6Ah] [rbp-Fh] BYREF

  *((_QWORD *)this + 34) = hDlg;
  DisableAnimations();
  SetDialogDpiChangeBehavior(hDlg, DDC_DISABLE_ALL, DDC_DISABLE_ALL);
  Parser = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 34), 1, 0, 0LL, &v77);
  if ( Parser < 0 )
    goto LABEL_47;
  Parser = CProgressDialogUI::_CreateParser((struct DirectUI::DUIXmlParser **)this);
  if ( Parser < 0 )
    goto LABEL_47;
  Parser = DirectUI::DUIXmlParser::CreateElement(
             *((DirectUI::DUIXmlParser **)this + 37),
             L"main",
             this,
             0LL,
             0LL,
             (struct DirectUI::Element **)this + 39);
  if ( Parser < 0 )
    goto LABEL_46;
  Parser = DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 39), 1);
  if ( Parser < 0 )
    goto LABEL_46;
  v5 = StrToID(L"locations");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
  {
    Parser = DirectUI::DUIXmlParser::CreateElement(
               *((DirectUI::DUIXmlParser **)this + 37),
               L"LocLabel1",
               0LL,
               Descendent,
               0LL,
               (struct DirectUI::Element **)p);
    if ( Parser >= 0 )
    {
      Parser = DirectUI::Element::Add(Descendent, (struct DirectUI::Element *)p[0]);
      if ( Parser < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)p[0], 1);
    }
    goto LABEL_46;
  }
  v7 = g_pfn_DPA_Create(6);
  *((_QWORD *)this + 45) = v7;
  Parser = v7 == 0LL ? 0x8007000E : 0;
  if ( !v7 )
    goto LABEL_46;
  v8 = 0;
  v9 = (const unsigned __int16 **)off_180532288;
  do
  {
    if ( v8 >= 6 )
      break;
    Parser = DirectUI::DUIXmlParser::CreateElement(
               *((DirectUI::DUIXmlParser **)this + 37),
               *v9,
               0LL,
               Descendent,
               0LL,
               (struct DirectUI::Element **)p);
    if ( Parser >= 0 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 45), 0x7FFFFFFF, p[0]) == -1 )
      {
        Parser = -2147024882;
        DirectUI::Element::Destroy((DirectUI::Element *)p[0], 1);
      }
      else
      {
        Parser = 0;
      }
    }
    ++v8;
    ++v9;
  }
  while ( Parser >= 0 );
  p_String = &String;
  LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
  v11 = 0;
  if ( Parser < 0 )
  {
LABEL_37:
    v21 = 0;
    for ( i = 0LL; ; i += 8LL )
    {
      v23 = *((_QWORD *)this + 45);
      v24 = v23 ? *(_DWORD *)v23 : 0;
      if ( v21 >= v24 )
        break;
      DirectUI::Element::Destroy(*(DirectUI::Element **)(*(_QWORD *)(v23 + 8) + i), 1);
      ++v21;
    }
    goto LABEL_46;
  }
  while ( v11 < 6 )
  {
    v12 = (int *)*((_QWORD *)this + 45);
    if ( v12 )
      v13 = *v12;
    else
      v13 = 0;
    if ( v13 >= _wtoi(p_String) - 1 )
    {
      v16 = _wtoi(p_String);
      v14 = *((_QWORD *)this + 45);
      v15 = v16 - 1;
    }
    else
    {
      v14 = *((_QWORD *)this + 45);
      if ( v14 )
        v15 = *(_DWORD *)v14;
      else
        v15 = 0;
    }
    if ( v15 < 0 )
      goto LABEL_31;
    if ( v14 )
      v17 = *(_DWORD *)v14;
    else
      v17 = 0;
    if ( v17 < _wtoi(p_String) - 1 )
    {
      v14 = *((_QWORD *)this + 45);
      if ( v14 )
      {
        v18 = *(_DWORD *)v14;
        goto LABEL_33;
      }
LABEL_31:
      v18 = 0;
      goto LABEL_33;
    }
    v19 = _wtoi(p_String);
    v14 = *((_QWORD *)this + 45);
    v18 = v19 - 1;
LABEL_33:
    Parser = DirectUI::Element::Add(Descendent, *(struct DirectUI::Element **)(*(_QWORD *)(v14 + 8) + 8LL * v18));
    v20 = -1LL;
    do
      ++v20;
    while ( p_String[v20 - 1] );
    ++v11;
    p_String += v20 + 1;
    if ( Parser < 0 )
      break;
  }
  if ( Parser < 0 )
    goto LABEL_37;
LABEL_46:
  DirectUI::Element::EndDefer(this, v77);
LABEL_47:
  v25 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
  if ( v25 )
  {
    DirectUI::DUIXmlParser::Destroy(v25);
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( Parser >= 0 )
  {
    if ( !IsAppThemed() || (v26 = (unsigned int)SHWindowsPolicy(&POLID_TurnOffSPIAnimations) == 0, v27 = 1, !v26) )
      v27 = 0;
    *((_DWORD *)this + 97) = v27;
    if ( v27 )
    {
      SystemParametersInfoW(0x1042u, 0, (char *)this + 388, 0);
      v27 = *((_DWORD *)this + 97);
    }
    if ( !v27 )
    {
      v28 = StrToID(L"headeranimation");
      v29 = DirectUI::Element::FindDescendent(this, v28);
      DirectUI::Element::SetLayoutPos(v29, -3);
    }
    pvParam = 16;
    v79 = 0LL;
    v80 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v79 & 1) != 0 )
    {
      SysColor = GetSysColor(15);
      v31 = StrToID(L"header");
      v32 = DirectUI::Element::FindDescendent(this, v31);
      DirectUI::Element::SetBackgroundColor(v32, SysColor);
      v33 = GetSysColor(8);
      v34 = StrToID(L"HeaderText");
      v35 = DirectUI::Element::FindDescendent(this, v34);
      DirectUI::Element::SetForegroundColor(v35, v33);
    }
    v36 = StrToID(L"progressbar");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(this, v36);
    v37 = StrToID(L"CancelButton");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(this, v37);
    v38 = StrToID(L"PauseButton");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(this, v38);
    v39 = StrToID(L"expandbutton");
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v39);
    v40 = StrToID(L"collapsebutton");
    v41 = DirectUI::Element::FindDescendent(this, v40);
    v42 = *((_QWORD *)this + 38);
    *((_QWORD *)this + 43) = v41;
    *((_QWORD *)this + 35) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 360LL))(v42);
    if ( *(_DWORD *)(*((_QWORD *)this + 31) + 156LL) )
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 38), -3);
    v43 = StrToID(L"ExpandedProgress");
    v44 = DirectUI::Element::FindDescendent(this, v43);
    if ( v44 )
      v45 = DirectUI::Element::GetDesiredSize(v44)->cy;
    else
      v45 = 0;
    *((_DWORD *)this + 106) = v45;
    v46 = StrToID(L"SummaryProgress");
    v47 = DirectUI::Element::FindDescendent(this, v46);
    if ( v47 )
      v48 = DirectUI::Element::GetDesiredSize(v47)->cy;
    else
      v48 = 0;
    *((_DWORD *)this + 107) = v48;
    v49 = StrToID(L"buttonzone");
    v50 = DirectUI::Element::FindDescendent(this, v49);
    if ( v50 )
      v51 = DirectUI::Element::GetDesiredSize(v50)->cy;
    else
      v51 = 0;
    *((_DWORD *)this + 108) = v51;
    v52 = StrToID(L"ExpandedTo");
    v53 = DirectUI::Element::FindDescendent(this, v52);
    if ( v53 )
      v54 = DirectUI::Element::GetDesiredSize(v53)->cy;
    else
      v54 = 0;
    *((_DWORD *)this + 109) = v54;
    CProgressDialogUI::_SetExpandedState((DirectUI::Element **)this, 0, 0);
    v55 = (DirectUI::Element *)*((_QWORD *)this + 39);
    *(_OWORD *)p = 0LL;
    if ( v55 )
    {
      LODWORD(p[1]) = DirectUI::Element::GetDesiredSize(v55)->cx;
      v55 = (DirectUI::Element *)*((_QWORD *)this + 39);
    }
    else
    {
      LODWORD(p[1]) = 0;
    }
    if ( v55 )
      HIDWORD(p[1]) = DirectUI::Element::GetDesiredSize(v55)->cy;
    else
      HIDWORD(p[1]) = 0;
    dpi = GetDpiForWindow(*((HWND *)this + 34));
    WindowLongW = GetWindowLongW(*((HWND *)this + 34), -20);
    v58 = GetWindowLongW(*((HWND *)this + 34), -16);
    AdjustWindowRectExForDpi((LPRECT)p, v58, 0, WindowLongW, dpi);
    v59 = HIDWORD(p[1]) - HIDWORD(p[0]);
    *((_DWORD *)this + 111) = *((_DWORD *)this + 106) + HIDWORD(p[1]) - HIDWORD(p[0]) - *((_DWORD *)this + 107);
    v60 = LODWORD(p[1]) - LODWORD(p[0]);
    cy = v59;
    *((_DWORD *)this + 110) = v59;
    v61 = (HWND)*((_QWORD *)this + 34);
    *((_DWORD *)this + 112) = v60;
    SetWindowPos(v61, 0LL, 0, 0, v60, cy, 0x16u);
    v62 = *((_QWORD *)this + 31);
    if ( !*(_DWORD *)(v62 + 176) )
    {
      v63 = StrToID(L"ExpandButtonArea");
      v64 = DirectUI::Element::FindDescendent(this, v63);
      DirectUI::Element::SetLayoutPos(v64, -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), 0);
      v65 = StrToID(L"HeaderText");
      v66 = DirectUI::Element::FindDescendent(this, v65);
      DirectUI::Element::SetContentString(v66, L" ");
      v67 = StrToID(L"LocLabel1");
      v68 = DirectUI::Element::FindDescendent(this, v67);
      DirectUI::Element::SetContentString(v68, L" ");
      v69 = StrToID(L"SProgressTime");
      v70 = DirectUI::Element::FindDescendent(this, v69);
      DirectUI::Element::SetContentString(v70, L" ");
      v62 = *((_QWORD *)this + 31);
    }
    if ( *(_DWORD *)(v62 + 196) )
    {
      v71 = StrToID(L"locations");
      v72 = DirectUI::Element::FindDescendent(this, v71);
      DirectUI::Element::SetVisible(v72, 0);
    }
    if ( !*((_DWORD *)this + 92) )
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 40), 0);
    if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 148LL) )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 41), 0);
    }
    DirectUI::Element::SetAccessible(this, 1);
    v73 = (HWND)(*(__int64 (__fastcall **)(CProgressDialogUI *))(*(_QWORD *)this + 360LL))(this);
    ShowWindow(v73, 5);
  }
  if ( *((_DWORD *)this + 97) )
    EnableAnimations(v25);
  return (unsigned int)Parser;
}
