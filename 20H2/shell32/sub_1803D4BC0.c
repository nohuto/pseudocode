/*
 * XREFs of sub_1803D4BC0 @ 0x1803D4BC0
 * Callers:
 *     sub_1803D1CA0 @ 0x1803D1CA0 (sub_1803D1CA0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D3A74 @ 0x1803D3A74 (sub_1803D3A74.c)
 *     sub_1803D45E8 @ 0x1803D45E8 (sub_1803D45E8.c)
 *     sub_1803D59A0 @ 0x1803D59A0 (sub_1803D59A0.c)
 *     sub_1803D5A04 @ 0x1803D5A04 (sub_1803D5A04.c)
 *     sub_1803D5A90 @ 0x1803D5A90 (sub_1803D5A90.c)
 *     sub_1803D5BF4 @ 0x1803D5BF4 (sub_1803D5BF4.c)
 *     sub_1803D606C @ 0x1803D606C (sub_1803D606C.c)
 *     sub_1803D60E8 @ 0x1803D60E8 (sub_1803D60E8.c)
 *     sub_1803D6618 @ 0x1803D6618 (sub_1803D6618.c)
 *     sub_1803D66E8 @ 0x1803D66E8 (sub_1803D66E8.c)
 *     sub_1803D723C @ 0x1803D723C (sub_1803D723C.c)
 *     sub_1803D7D80 @ 0x1803D7D80 (sub_1803D7D80.c)
 *     sub_1803D8038 @ 0x1803D8038 (sub_1803D8038.c)
 *     sub_1803D84E0 @ 0x1803D84E0 (sub_1803D84E0.c)
 *     sub_1803D85D4 @ 0x1803D85D4 (sub_1803D85D4.c)
 */

__int64 __fastcall sub_1803D4BC0(__int64 a1, HWND a2, unsigned int a3, __int64 a4, int *pStm)
{
  __int64 v5; // rdi
  unsigned int v9; // esi
  __int64 v10; // rcx
  __int64 v12; // rax
  void (*v13)(void); // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  const wchar_t *v24; // rcx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  unsigned __int16 v27; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // rax
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // rax
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // rax
  unsigned __int16 v39; // ax
  DirectUI::Element *v40; // rax
  unsigned __int16 v41; // ax
  DirectUI::Element *v42; // rax
  unsigned __int16 v43; // ax
  DirectUI::Element *v44; // rax
  HWND Focus; // rax

  v5 = 0LL;
  v9 = 0;
  if ( !*(_DWORD *)(a1 + 400) )
    goto LABEL_82;
  if ( a3 <= 0x8003 )
  {
    if ( a3 != 32771 )
    {
      if ( a3 <= 0x112 )
      {
        switch ( a3 )
        {
          case 0x112u:
            if ( !*(_DWORD *)(*(_QWORD *)(a1 + 256) + 176LL) )
            {
              if ( (a4 & 0xFFF0) == 0xF020 )
              {
                *(_DWORD *)(a1 + 404) = 1;
              }
              else if ( (a4 & 0xFFF0) == 0xF120 )
              {
                SetWindowTextW(*(HWND *)(a1 + 280), *(LPCWSTR *)(a1 + 608));
                *(_DWORD *)(a1 + 404) = 0;
              }
            }
            return v9;
          case 5u:
            if ( (GetWindowLongPtrW(a2, -16) & 0x20000000) == 0 )
              DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 320), WORD1(pStm));
            return 1;
          case 0xAu:
            sub_1803D606C(a1, a4 == 0);
            v12 = **(_QWORD **)(a1 + 472);
            if ( a4 )
              v13 = *(void (**)(void))(v12 + 96);
            else
              v13 = *(void (**)(void))(v12 + 88);
            v13();
            return v9;
          case 0x10u:
LABEL_13:
            if ( *(_DWORD *)(a1 + 376) )
              sub_1803D85D4(a1);
            return 1;
          case 0x11u:
            PostMessageW(a2, 0x8000u, 0LL, 0LL);
            SetWindowLongPtrW(a2, 0, 0LL);
            return 1LL;
        }
        if ( a3 != 24 )
        {
          if ( a3 == 273 )
          {
            if ( (_WORD)a4 != 2 )
            {
              v10 = *(_QWORD *)(a1 + 360);
              if ( v10 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 168LL))(v10);
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 296LL))(*(_QWORD *)(a1 + 360));
              }
              return 1;
            }
            goto LABEL_13;
          }
          goto LABEL_82;
        }
        sub_1803D6618(0, *(HWND *)(*(_QWORD *)(a1 + 256) + 96LL));
        return 1;
      }
      switch ( a3 )
      {
        case 0x113u:
          return (unsigned int)sub_1803D5A90(a1, (unsigned int)a4);
        case 0x136u:
          return (__int64)GetStockObject(0);
        case 0x2E0u:
          SetWindowPos(a2, 0LL, *pStm, pStm[1], pStm[2] - *pStm, pStm[3] - pStm[1], 0x14u);
          return v9;
        case 0x8000u:
          sub_1803D723C();
          return 1;
        case 0x8001u:
          SetTimer(a2, 2uLL, 0x64u, 0LL);
          return 1;
        case 0x8002u:
          sub_1803D60E8(a1, pStm);
          return 1;
      }
      goto LABEL_82;
    }
    LOBYTE(v5) = a4 != 0;
    sub_1803D59A0(a1, (unsigned int)v5);
LABEL_43:
    v9 = 1;
    SetWindowLongPtrW(a2, 0, 1LL);
    return v9;
  }
  if ( a3 <= 0x800A )
  {
    switch ( a3 )
    {
      case 0x800Au:
        sub_1803D45E8((DirectUI::Element *)a1, *(_DWORD *)(a1 + 380));
        return 1;
      case 0x8004u:
        sub_1803D3A74((DirectUI::Element *)a1, *(_DWORD *)(*(_QWORD *)(a1 + 256) + 172LL));
        return 1;
      case 0x8005u:
        sub_1803D5BF4(a1, (unsigned int)a4, pStm);
        break;
      case 0x8006u:
        if ( (a4 & 8) != 0 )
        {
          sub_1803D66E8(a1, 2LL);
          KillTimer(a2, 3uLL);
        }
        else
        {
          SetTimer(a2, 3uLL, 0x1F4u, 0LL);
          sub_1803D7D80(a1);
          sub_1803D8038(a1, 1LL);
        }
        return 1;
      case 0x8007u:
        sub_1803D7D80(a1);
        if ( !*(_DWORD *)(*(_QWORD *)(a1 + 256) + 140LL) )
          sub_1803D8038(a1, 0LL);
        if ( *(_DWORD *)(a1 + 404) )
          sub_1803D84E0(a1);
        return 1;
      case 0x8008u:
        sub_180071A98((__int64 *)(a1 + 264));
        if ( pStm )
          CoGetInterfaceAndReleaseStream((LPSTREAM)pStm, &iid, (LPVOID *)(a1 + 264));
        break;
      default:
        sub_1803D5A04(a1, WORD1(a4), pStm, (unsigned __int16)a4);
        goto LABEL_43;
    }
    SetWindowLongPtrW(a2, 0, 1LL);
    return 1;
  }
  if ( a3 != 32779 )
  {
    switch ( a3 )
    {
      case 0x800Cu:
        if ( pStm )
          v5 = *(_QWORD *)pStm;
        *(_QWORD *)(a1 + 544) = v5;
        return 1;
      case 0x800Du:
        if ( pStm )
          v5 = *(_QWORD *)pStm;
        *(_QWORD *)(a1 + 560) = v5;
        return 1;
      case 0x800Eu:
        *(_DWORD *)(a1 + 484) = (_DWORD)pStm;
        *(_DWORD *)(a1 + 480) = a4;
        return v9;
      case 0x800Fu:
        *(_DWORD *)(a1 + 420) = 1;
        *(_DWORD *)(a1 + 424) = 1;
        v27 = StrToID(L"SProgressTime");
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v27);
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        v29 = StrToID(L"SProgressTime");
        v30 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v29);
        DirectUI::Element::SetVisible(v30, 0);
        v31 = StrToID(L"XProgressTimeLabel");
        v32 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v31);
        DirectUI::Element::SetLayoutPos(v32, -3);
        v33 = StrToID(L"XProgressTimeLabel");
        v34 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v33);
        DirectUI::Element::SetVisible(v34, 0);
        v35 = StrToID(L"XProgressTime");
        v36 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v35);
        DirectUI::Element::SetLayoutPos(v36, -3);
        v37 = StrToID(L"XProgressTime");
        v38 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v37);
        DirectUI::Element::SetVisible(v38, 0);
        v39 = StrToID(L"XProgressSpeedLabel");
        v40 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v39);
        DirectUI::Element::SetLayoutPos(v40, -3);
        v41 = StrToID(L"XProgressSpeedLabel");
        v42 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v41);
        DirectUI::Element::SetVisible(v42, 0);
        v43 = StrToID(L"XProgressSpeed");
        v44 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v43);
        DirectUI::Element::SetLayoutPos(v44, -3);
        v24 = L"XProgressSpeed";
        break;
      case 0x8010u:
        *(_DWORD *)(a1 + 420) = 1;
        *(_DWORD *)(a1 + 424) = 1;
        *(_DWORD *)(a1 + 428) = 1;
        v14 = StrToID(L"SProgressTime");
        v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v14);
        DirectUI::Element::SetVisible(v15, 0);
        v16 = StrToID(L"XProgressTimeLabel");
        v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v16);
        DirectUI::Element::SetVisible(v17, 0);
        v18 = StrToID(L"XProgressTime");
        v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v18);
        DirectUI::Element::SetVisible(v19, 0);
        v20 = StrToID(L"XProgressSpeedLabel");
        v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v20);
        DirectUI::Element::SetVisible(v21, 0);
        v22 = StrToID(L"XProgressSpeed");
        v23 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v22);
        DirectUI::Element::SetVisible(v23, 0);
        v24 = L"XItemsCount";
        break;
      default:
        goto LABEL_82;
    }
    v25 = StrToID(v24);
    v26 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v25);
    DirectUI::Element::SetVisible(v26, 0);
    return v9;
  }
  *(_QWORD *)(a1 + 488) = 0LL;
  v9 = 1;
  *(_QWORD *)(a1 + 496) = 0LL;
LABEL_82:
  if ( a3 == 2 )
  {
    sub_1803D6618(1, *(HWND *)(*(_QWORD *)(a1 + 256) + 96LL));
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 256) + 96LL) )
    {
      Focus = GetFocus();
      if ( !(unsigned int)SHIsChildOrSelf(*(_QWORD *)(a1 + 280), Focus) )
        SetForegroundWindow(*(HWND *)(*(_QWORD *)(a1 + 256) + 96LL));
    }
    SetWindowLongPtrW(a2, 16, 0LL);
    KillTimer(*(HWND *)(a1 + 280), 1uLL);
    KillTimer(*(HWND *)(a1 + 280), 2uLL);
    PostQuitMessage(0);
    return 1;
  }
  return v9;
}
