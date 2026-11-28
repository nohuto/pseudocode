/*
 * XREFs of sub_1803D6774 @ 0x1803D6774
 * Callers:
 *     sub_1803D5F8C @ 0x1803D5F8C (sub_1803D5F8C.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D4B5C @ 0x1803D4B5C (sub_1803D4B5C.c)
 *     sub_1803D61D4 @ 0x1803D61D4 (sub_1803D61D4.c)
 */

__int64 __fastcall sub_1803D6774(__int64 a1, HWND a2)
{
  int Element; // r14d
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // r15
  _QWORD *v7; // rax
  const unsigned __int16 **v8; // rdi
  unsigned int v9; // ebx
  char *v10; // rbx
  unsigned int v11; // r12d
  signed int *v12; // rax
  signed int v13; // edi
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  signed int v17; // edi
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
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rbx
  DWORD SysColor; // eax
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // rbx
  DWORD v35; // eax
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
  tagRECT Rect; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v77; // [rsp+50h] [rbp-29h] BYREF
  int pvParam; // [rsp+58h] [rbp-21h] BYREF
  __int64 v79; // [rsp+5Ch] [rbp-1Dh]
  int v80; // [rsp+64h] [rbp-15h]
  WCHAR Buffer; // [rsp+68h] [rbp-11h] BYREF
  char v82; // [rsp+6Ah] [rbp-Fh] BYREF

  *(_QWORD *)(a1 + 280) = a2;
  DisableAnimations();
  SetDialogDpiChangeBehavior(a2, DDC_DISABLE_ALL, DDC_DISABLE_ALL);
  Element = DirectUI::HWNDElement::Initialize((DirectUI::HWNDElement *)a1, *(HWND *)(a1 + 280), 1, 0, 0LL, &v77);
  if ( Element < 0 )
    goto LABEL_48;
  Element = sub_1803D4B5C(a1);
  if ( Element < 0 )
    goto LABEL_48;
  Element = DirectUI::DUIXmlParser::CreateElement(
              *(DirectUI::DUIXmlParser **)(a1 + 304),
              L"main",
              (struct DirectUI::Element *)a1,
              0LL,
              0LL,
              (struct DirectUI::Element **)(a1 + 320));
  if ( Element < 0 )
    goto LABEL_47;
  Element = DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 320), 1);
  if ( Element < 0 )
    goto LABEL_47;
  v5 = StrToID(L"locations");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 256) + 176LL) )
  {
    Element = DirectUI::DUIXmlParser::CreateElement(
                *(DirectUI::DUIXmlParser **)(a1 + 304),
                L"LocLabel1",
                0LL,
                Descendent,
                0LL,
                (struct DirectUI::Element **)&Rect);
    if ( Element >= 0 )
    {
      Element = DirectUI::Element::Add(Descendent, *(struct DirectUI::Element **)&Rect.left);
      if ( Element < 0 )
        DirectUI::Element::Destroy(*(DirectUI::Element **)&Rect.left, 1);
    }
    goto LABEL_47;
  }
  v7 = sub_1800A86B0(6);
  *(_QWORD *)(a1 + 368) = v7;
  if ( !v7 )
  {
    Element = -2147024882;
    goto LABEL_47;
  }
  Element = 0;
  v8 = (const unsigned __int16 **)off_1805D6CA8;
  v9 = 0;
  do
  {
    if ( v9 >= 6 )
      break;
    Element = DirectUI::DUIXmlParser::CreateElement(
                *(DirectUI::DUIXmlParser **)(a1 + 304),
                *v8,
                0LL,
                Descendent,
                0LL,
                (struct DirectUI::Element **)&Rect);
    if ( Element >= 0 )
    {
      if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 368), 0x7FFFFFFF, *(__int64 *)&Rect.left) == -1 )
      {
        Element = -2147024882;
        DirectUI::Element::Destroy(*(DirectUI::Element **)&Rect.left, 1);
      }
      else
      {
        Element = 0;
      }
    }
    ++v9;
    ++v8;
  }
  while ( Element >= 0 );
  v10 = &v82;
  LoadStringW(hInstance, 0x80E4u, &Buffer, 20);
  v11 = 0;
  if ( Element < 0 )
  {
LABEL_37:
    v21 = 0;
    for ( i = 0LL; ; i += 8LL )
    {
      v23 = *(_QWORD *)(a1 + 368);
      v24 = v23 ? *(_DWORD *)v23 : 0;
      if ( v21 >= v24 )
        break;
      DirectUI::Element::Destroy(*(DirectUI::Element **)(*(_QWORD *)(v23 + 8) + i), 1);
      ++v21;
    }
    goto LABEL_47;
  }
  while ( v11 < 6 )
  {
    v12 = *(signed int **)(a1 + 368);
    if ( v12 )
      v13 = *v12;
    else
      v13 = 0;
    if ( v13 >= (int)(o__wtoi(v10) - 1) )
    {
      v16 = o__wtoi(v10);
      v14 = *(_QWORD *)(a1 + 368);
      v15 = v16 - 1;
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 368);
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
    if ( v17 < (int)(o__wtoi(v10) - 1) )
    {
      v14 = *(_QWORD *)(a1 + 368);
      if ( v14 )
      {
        v18 = *(_DWORD *)v14;
        goto LABEL_33;
      }
LABEL_31:
      v18 = 0;
      goto LABEL_33;
    }
    v19 = o__wtoi(v10);
    v14 = *(_QWORD *)(a1 + 368);
    v18 = v19 - 1;
LABEL_33:
    Element = DirectUI::Element::Add(Descendent, *(struct DirectUI::Element **)(*(_QWORD *)(v14 + 8) + 8LL * v18));
    v20 = -1LL;
    do
      ++v20;
    while ( *(_WORD *)&v10[2 * v20 - 2] );
    ++v11;
    v10 += 2 * v20 + 2;
    if ( Element < 0 )
      break;
  }
  if ( Element < 0 )
    goto LABEL_37;
LABEL_47:
  DirectUI::Element::EndDefer((DirectUI::Element *)a1, v77);
LABEL_48:
  v25 = *(DirectUI::DUIXmlParser **)(a1 + 304);
  if ( v25 )
  {
    DirectUI::DUIXmlParser::Destroy(v25);
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  if ( Element >= 0 )
  {
    if ( !IsAppThemed() || (v26 = (unsigned int)SHCORE_190(&unk_180601930) == 0, v27 = 1, !v26) )
      v27 = 0;
    *(_DWORD *)(a1 + 396) = v27;
    if ( v27 )
    {
      SystemParametersInfoW(0x1042u, 0, (PVOID)(a1 + 396), 0);
      v27 = *(_DWORD *)(a1 + 396);
    }
    if ( !v27 )
    {
      v28 = StrToID(L"headeranimation");
      v29 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v28);
      DirectUI::Element::SetLayoutPos(v29, -3);
    }
    pvParam = 16;
    v79 = 0LL;
    v80 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v79 & 1) != 0 )
    {
      v30 = StrToID(L"header");
      v31 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v30);
      SysColor = GetSysColor(15);
      DirectUI::Element::SetBackgroundColor(v31, SysColor);
      v33 = StrToID(L"HeaderText");
      v34 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v33);
      v35 = GetSysColor(8);
      DirectUI::Element::SetForegroundColor(v34, v35);
    }
    v36 = StrToID(L"progressbar");
    *(_QWORD *)(a1 + 312) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v36);
    v37 = StrToID(L"CancelButton");
    *(_QWORD *)(a1 + 328) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v37);
    v38 = StrToID(L"PauseButton");
    *(_QWORD *)(a1 + 336) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v38);
    v39 = StrToID(L"expandbutton");
    *(_QWORD *)(a1 + 344) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v39);
    v40 = StrToID(L"collapsebutton");
    v41 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v40);
    v42 = *(_QWORD *)(a1 + 312);
    *(_QWORD *)(a1 + 352) = v41;
    *(_QWORD *)(a1 + 288) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 360LL))(v42);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 256) + 156LL) )
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 312), -3);
    v43 = StrToID(L"ExpandedProgress");
    v44 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v43);
    if ( v44 )
      v45 = DirectUI::Element::GetDesiredSize(v44)->cy;
    else
      v45 = 0;
    *(_DWORD *)(a1 + 432) = v45;
    v46 = StrToID(L"SummaryProgress");
    v47 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v46);
    if ( v47 )
      v48 = DirectUI::Element::GetDesiredSize(v47)->cy;
    else
      v48 = 0;
    *(_DWORD *)(a1 + 436) = v48;
    v49 = StrToID(L"buttonzone");
    v50 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v49);
    if ( v50 )
      v51 = DirectUI::Element::GetDesiredSize(v50)->cy;
    else
      v51 = 0;
    *(_DWORD *)(a1 + 440) = v51;
    v52 = StrToID(L"ExpandedTo");
    v53 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v52);
    if ( v53 )
      v54 = DirectUI::Element::GetDesiredSize(v53)->cy;
    else
      v54 = 0;
    *(_DWORD *)(a1 + 444) = v54;
    sub_1803D61D4(a1, 0, 0);
    v55 = *(DirectUI::Element **)(a1 + 320);
    *(_QWORD *)&Rect.left = 0LL;
    if ( v55 )
    {
      Rect.right = DirectUI::Element::GetDesiredSize(v55)->cx;
      v55 = *(DirectUI::Element **)(a1 + 320);
    }
    else
    {
      Rect.right = 0;
    }
    if ( v55 )
      Rect.bottom = DirectUI::Element::GetDesiredSize(v55)->cy;
    else
      Rect.bottom = 0;
    dpi = GetDpiForWindow(*(HWND *)(a1 + 280));
    WindowLongW = GetWindowLongW(*(HWND *)(a1 + 280), -20);
    v58 = GetWindowLongW(*(HWND *)(a1 + 280), -16);
    AdjustWindowRectExForDpi(&Rect, v58, 0, WindowLongW, dpi);
    v59 = Rect.bottom - Rect.top;
    *(_DWORD *)(a1 + 452) = *(_DWORD *)(a1 + 432) + Rect.bottom - Rect.top - *(_DWORD *)(a1 + 436);
    v60 = Rect.right - Rect.left;
    cy = v59;
    *(_DWORD *)(a1 + 448) = v59;
    v61 = *(HWND *)(a1 + 280);
    *(_DWORD *)(a1 + 456) = v60;
    SetWindowPos(v61, 0LL, 0, 0, v60, cy, 0x16u);
    v62 = *(_QWORD *)(a1 + 256);
    if ( !*(_DWORD *)(v62 + 176) )
    {
      v63 = StrToID(L"ExpandButtonArea");
      v64 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v63);
      DirectUI::Element::SetLayoutPos(v64, -3);
      DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 344), 0);
      v65 = StrToID(L"HeaderText");
      v66 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v65);
      DirectUI::Element::SetContentString(v66, &word_1805F68C8);
      v67 = StrToID(L"LocLabel1");
      v68 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v67);
      DirectUI::Element::SetContentString(v68, &word_1805F68C8);
      v69 = StrToID(L"SProgressTime");
      v70 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v69);
      DirectUI::Element::SetContentString(v70, &word_1805F68C8);
      v62 = *(_QWORD *)(a1 + 256);
    }
    if ( *(_DWORD *)(v62 + 196) )
    {
      v71 = StrToID(L"locations");
      v72 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v71);
      DirectUI::Element::SetVisible(v72, 0);
    }
    if ( !*(_DWORD *)(a1 + 376) )
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 328), 0);
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 256) + 148LL) )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 336), -3);
      DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 336), 0);
    }
    DirectUI::Element::SetAccessible((DirectUI::Element *)a1, 1);
    v73 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 360LL))(a1);
    ShowWindow(v73, 5);
  }
  if ( *(_DWORD *)(a1 + 396) )
    EnableAnimations();
  return (unsigned int)Element;
}
