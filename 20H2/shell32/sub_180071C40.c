/*
 * XREFs of sub_180071C40 @ 0x180071C40
 * Callers:
 *     sub_180071B80 @ 0x180071B80 (sub_180071B80.c)
 * Callees:
 *     sub_180025B90 @ 0x180025B90 (sub_180025B90.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_180070720 @ 0x180070720 (sub_180070720.c)
 *     sub_180070C70 @ 0x180070C70 (sub_180070C70.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180072C54 @ 0x180072C54 (sub_180072C54.c)
 *     sub_180072DDC @ 0x180072DDC (sub_180072DDC.c)
 *     sub_180073228 @ 0x180073228 (sub_180073228.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180074478 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_1800759FC @ 0x1800759FC (sub_1800759FC.c)
 *     sub_18007609C @ 0x18007609C (sub_18007609C.c)
 *     sub_1800767F4 @ 0x1800767F4 (sub_1800767F4.c)
 *     sub_180078DD4 @ 0x180078DD4 (sub_180078DD4.c)
 *     sub_180087E18 @ 0x180087E18 (sub_180087E18.c)
 *     sub_1800883AC @ 0x1800883AC (sub_1800883AC.c)
 *     sub_180088CDC @ 0x180088CDC (sub_180088CDC.c)
 *     sub_180089184 @ 0x180089184 (sub_180089184.c)
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_1800AE074 @ 0x1800AE074 (sub_1800AE074.c)
 *     sub_1800BC1D4 @ 0x1800BC1D4 (sub_1800BC1D4.c)
 *     sub_1800C23C0 @ 0x1800C23C0 (sub_1800C23C0.c)
 *     sub_1800C4AD4 @ 0x1800C4AD4 (sub_1800C4AD4.c)
 *     sub_1800C54E0 @ 0x1800C54E0 (sub_1800C54E0.c)
 *     sub_1800C61BC @ 0x1800C61BC (sub_1800C61BC.c)
 *     sub_1800C6680 @ 0x1800C6680 (sub_1800C6680.c)
 *     sub_1800C7030 @ 0x1800C7030 (sub_1800C7030.c)
 *     sub_1800C7070 @ 0x1800C7070 (sub_1800C7070.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800CF344 @ 0x1800CF344 (sub_1800CF344.c)
 *     sub_1800D5900 @ 0x1800D5900 (sub_1800D5900.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1801036C0 @ 0x1801036C0 (sub_1801036C0.c)
 *     sub_1801036F0 @ 0x1801036F0 (sub_1801036F0.c)
 *     sub_180108440 @ 0x180108440 (sub_180108440.c)
 *     sub_18010D910 @ 0x18010D910 (sub_18010D910.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DE1C @ 0x18011DE1C (sub_18011DE1C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1801E8D0C @ 0x1801E8D0C (sub_1801E8D0C.c)
 *     sub_1801EA22C @ 0x1801EA22C (sub_1801EA22C.c)
 *     sub_1801EE024 @ 0x1801EE024 (sub_1801EE024.c)
 *     sub_1801EEAE0 @ 0x1801EEAE0 (sub_1801EEAE0.c)
 *     sub_1801FC788 @ 0x1801FC788 (sub_1801FC788.c)
 *     sub_1801FDB14 @ 0x1801FDB14 (sub_1801FDB14.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_1801FEAF0 @ 0x1801FEAF0 (sub_1801FEAF0.c)
 *     sub_1801FF028 @ 0x1801FF028 (sub_1801FF028.c)
 *     sub_1801FF0D4 @ 0x1801FF0D4 (sub_1801FF0D4.c)
 *     sub_1801FF314 @ 0x1801FF314 (sub_1801FF314.c)
 *     sub_1801FF36C @ 0x1801FF36C (sub_1801FF36C.c)
 *     sub_1801FF6FC @ 0x1801FF6FC (sub_1801FF6FC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180071C40(IUnknown *punkSite, HWND hWnd, UINT Msg, WPARAM wParam, struct IUnknownVtbl *lParam)
{
  HWND v7; // r10
  LRESULT v9; // rsi
  __int64 v10; // r12
  struct IUnknownVtbl *v12; // rcx
  int v13; // eax
  int v14; // ecx
  HWND v15; // rbx
  HWND v16; // r12
  HDC v17; // r14
  COLORREF v18; // eax
  HBRUSH SolidBrush; // rbx
  struct IUnknownVtbl *v20; // rcx
  __int64 v21; // rdx
  struct IUnknownVtbl *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // eax
  struct IUnknownVtbl *v26; // rcx
  struct IUnknownVtbl *v27; // rcx
  struct IUnknownVtbl *v28; // rax
  struct IUnknownVtbl *v30; // rax
  struct IUnknownVtbl *AddRef; // rcx
  COLORREF SysColor; // eax
  struct IUnknownVtbl *v33; // rcx
  int v34; // eax
  int v35; // eax
  struct IUnknownVtbl *v36; // rcx
  HWND Parent; // rcx
  BOOL v38; // r15d
  unsigned int v39; // eax
  struct IUnknownVtbl *v40; // rcx
  struct IUnknownVtbl *v41; // rcx
  unsigned int lpVtbl; // edi
  struct IUnknownVtbl *v43; // rcx
  unsigned int v44; // r15d
  ULONG (__stdcall **p_Release)(IUnknown *); // r14
  ULONG (__stdcall **v46)(IUnknown *); // r9
  struct IUnknownVtbl *v47; // rcx
  HWND *p_hWndRemove; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+38h] [rbp-C8h] BYREF
  int v50; // [rsp+44h] [rbp-BCh]
  _QWORD v51[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v52; // [rsp+60h] [rbp-A0h]
  COLORREF v53; // [rsp+68h] [rbp-98h] BYREF
  HWND hWndRemove; // [rsp+70h] [rbp-90h] BYREF
  tagPOINT Points; // [rsp+78h] [rbp-88h] BYREF
  LRESULT v56; // [rsp+80h] [rbp-80h] BYREF
  int v57; // [rsp+88h] [rbp-78h] BYREF
  int v58; // [rsp+8Ch] [rbp-74h] BYREF
  tagGESTURECONFIG pGestureConfig; // [rsp+90h] [rbp-70h] BYREF
  tagRECT Rect; // [rsp+A0h] [rbp-60h] BYREF
  tagGESTUREINFO pGestureInfo; // [rsp+B0h] [rbp-50h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+F0h] [rbp-10h] BYREF
  char v63[16]; // [rsp+140h] [rbp+40h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+A8h]

  v7 = hWnd;
  hWndRemove = hWnd;
  v9 = 0LL;
  v10 = 0LL;
  if ( Msg - 30 <= 0xC )
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
  if ( Msg > 0x111 )
  {
    if ( Msg > 0x2E2 )
    {
      if ( Msg > 0x401 )
      {
        switch ( Msg )
        {
          case 0x405u:
            v44 = 0;
            if ( wParam )
            {
              p_Release = &lParam->Release;
              do
              {
                v46 = p_Release;
                if ( !*((_DWORD *)p_Release - 1) )
                  v46 = 0LL;
                sub_1801036F0(punkSite, *(p_Release - 2), *((unsigned int *)p_Release - 2), v46);
                p_Release += 3;
                ++v44;
              }
              while ( v44 < wParam );
            }
            return v10;
          case 0x4A1u:
            std::numpunct<unsigned short>::_Init(punkSite);
            if ( LODWORD(punkSite[55].lpVtbl) )
            {
              lpVtbl = (unsigned int)punkSite[82].lpVtbl;
              sub_180078DD4(punkSite, lpVtbl);
              LODWORD(punkSite[82].lpVtbl) = lpVtbl;
            }
            return v10;
          case 0x4A3u:
            sub_1800C6680(punkSite);
            return v10;
          case 0x4A4u:
            sub_1800759FC(punkSite);
            return v10;
          case 0x4A5u:
            v43 = punkSite[105].lpVtbl;
            if ( v43 )
              (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, struct IUnknownVtbl *))v43->QueryInterface + 3))(
                v43,
                74LL,
                punkSite[79].lpVtbl);
            return v10;
          case 0x4A6u:
            if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
              sub_1800BC1D4(punkSite);
            return v10;
          case 0x4ACu:
            (*(void (__fastcall **)(struct IUnknownVtbl *))lParam->QueryInterface)(lParam);
            return v10;
          case 0x4ADu:
            if ( (struct IUnknownVtbl *)wParam == punkSite[155].lpVtbl )
            {
              v47 = punkSite[112].lpVtbl;
              if ( v47 )
              {
                sub_1800C7030(v47, (unsigned int)lParam);
                punkSite[112].lpVtbl = 0LL;
              }
              if ( (int)lParam < 0 )
                sub_18010D910(punkSite);
            }
            return v10;
          case 0x4AEu:
            goto LABEL_159;
          case 0x4AFu:
            return v10;
          case 0x4B0u:
            if ( (struct IUnknownVtbl *)wParam == punkSite[155].lpVtbl )
              sub_1800C4AD4(punkSite);
            return v10;
          case 0x4B1u:
            if ( LODWORD(punkSite[158].lpVtbl) && LODWORD(punkSite[114].lpVtbl) == (_DWORD)lParam )
              sub_180087E18(punkSite);
            return v10;
          case 0x4B2u:
            if ( (unsigned int)sub_180070720((__int64)&punkSite[50]) )
            {
LABEL_159:
              if ( (struct IUnknownVtbl *)wParam == punkSite[155].lpVtbl )
                sub_180072DDC(punkSite);
            }
            break;
          case 0x4B3u:
            sub_1801FF028(punkSite);
            break;
          default:
            return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        }
      }
      else if ( Msg == 1025 )
      {
        sub_1801036C0(punkSite, lParam, (unsigned int)wParam);
      }
      else
      {
        switch ( Msg )
        {
          case 0x308u:
            v40 = punkSite[104].lpVtbl;
            if ( v40 )
            {
              if ( v40 == punkSite[79].lpVtbl )
                punkSite[104].lpVtbl = 0LL;
              else
                SendMessageW((HWND)v40, Msg, wParam, (LPARAM)lParam);
            }
            if ( ((__int64)punkSite[100].lpVtbl & 8) == 0 )
              return v10;
            return sub_1801FDB14(punkSite);
          case 0x30Du:
            Parent = (HWND)punkSite[104].lpVtbl;
            if ( (HWND)wParam == Parent )
            {
              punkSite[104].lpVtbl = lParam;
              if ( lParam == punkSite[79].lpVtbl )
                punkSite[104].lpVtbl = 0LL;
LABEL_134:
              v10 = 1LL;
            }
            else if ( Parent )
            {
              return SendMessageW(Parent, Msg, wParam, (LPARAM)lParam);
            }
            break;
          case 0x30Fu:
            return v10;
          case 0x311u:
            v41 = punkSite[80].lpVtbl;
            if ( !v41 )
              goto LABEL_134;
            InvalidateRect((HWND)v41, 0LL, 0);
            return 1LL;
          case 0x318u:
            v36 = punkSite[152].lpVtbl;
            if ( !v36
              || (*((int (__fastcall **)(struct IUnknownVtbl *, int *))v36->QueryInterface + 6))(v36, &v58) < 0
              || !v58 )
            {
              return v10;
            }
            Parent = GetParent(hWndRemove);
            return SendMessageW(Parent, Msg, wParam, (LPARAM)lParam);
          case 0x319u:
            v38 = 1;
            if ( (WORD1(lParam) & 0xFFF) == 0xE )
            {
              v39 = sub_1801E8D0C();
              v38 = sub_1801FC788(punkSite, "play", v39) != 0;
              v7 = hWndRemove;
            }
            LODWORD(v9) = v38;
LABEL_123:
            if ( (_DWORD)v9 )
              return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
            return v10;
          case 0x31Au:
            if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
              sub_1801FF314(punkSite);
            return v10;
          default:
            return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        }
      }
      return v10;
    }
    if ( Msg == 738 )
    {
      sub_1801EE024();
      return v10;
    }
    switch ( Msg )
    {
      case 0x113u:
        KillTimer(hWnd, (unsigned int)wParam);
        v34 = (int)punkSite[100].lpVtbl;
        if ( (v34 & 0x20000) == 0 )
        {
          switch ( wParam )
          {
            case 1uLL:
              if ( (v34 & 0x8000) != 0 )
              {
                LODWORD(punkSite[100].lpVtbl) = v34 & 0xFFFF7FFF;
                PostMessageW((HWND)punkSite[79].lpVtbl, 0x100u, 0x74uLL, 0LL);
              }
              break;
            case 2uLL:
              sub_180025B90((__int64)punkSite);
              break;
            case 3uLL:
              KillTimer((HWND)punkSite[79].lpVtbl, 3uLL);
              LODWORD(punkSite[100].lpVtbl) &= ~0x200000u;
              v35 = (int)punkSite[100].lpVtbl;
              if ( (v35 & 0x400000) != 0 )
              {
                LODWORD(punkSite[100].lpVtbl) = v35 & 0xFFBFFFFF;
                sub_1800767F4(punkSite);
              }
              break;
            case 6uLL:
              sub_18007609C(punkSite, LODWORD(punkSite[165].lpVtbl));
              break;
            case 5uLL:
              sub_180108440(punkSite, 0LL);
              break;
            case 9uLL:
              sub_1800C61BC(punkSite);
              break;
            case 0xBuLL:
              sub_1801FF6FC(punkSite);
              break;
          }
        }
        return v10;
      case 0x116u:
        v33 = punkSite[152].lpVtbl;
        if ( v33 )
          (*((void (__fastcall **)(struct IUnknownVtbl *))v33->QueryInterface + 42))(v33);
        return v10;
      case 0x117u:
      case 0x120u:
        return sub_1801FF0D4(punkSite, hWnd, Msg);
      case 0x119u:
        if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) == 0 )
          return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        memset(&pGestureInfo, 0, sizeof(pGestureInfo));
        pGestureInfo.cbSize = 56;
        if ( !GetGestureInfo((HGESTUREINFO)lParam, &pGestureInfo) )
          return v10;
        if ( pGestureInfo.dwID == 3 )
        {
          CloseGestureInfoHandle((HGESTUREINFO)lParam);
          return 1LL;
        }
        v7 = hWndRemove;
        break;
      case 0x11Au:
        if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) == 0 )
          return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        v30 = punkSite[80].lpVtbl;
        if ( v30 )
        {
          AddRef = (struct IUnknownVtbl *)lParam->AddRef;
          if ( AddRef == punkSite[79].lpVtbl || AddRef == v30 )
          {
            *(_QWORD *)&pGestureConfig.dwID = 3LL;
            pGestureConfig.dwBlock = 1;
            SetGestureConfig((HWND)AddRef, 0, 1u, &pGestureConfig, 0xCu);
            return 1LL;
          }
        }
        return v10;
      case 0x138u:
        SysColor = GetSysColor(5);
        SetBkColor((HDC)wParam, SysColor);
        return (__int64)GetSysColorBrush(5);
      case 0x202u:
        if ( ((__int64)punkSite[100].lpVtbl & 0x400) == 0 )
          return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        PostMessageW(hWnd, 0x100u, 0x74uLL, 0LL);
        return v10;
      case 0x204u:
      case 0x205u:
        BYTE4(punkSite[129].lpVtbl) = (GetMessageExtraInfo() & 0xFF515780LL) == 4283520896LL;
        LODWORD(v9) = (LODWORD(punkSite[100].lpVtbl) >> 28) & 1;
        v7 = hWndRemove;
        goto LABEL_123;
      case 0x20Au:
        if ( (wParam & 8) == 0 )
          return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
          sub_1801EA22C();
        sub_1801EEAE0(&punkSite[41], WORD1(wParam));
        return v10;
      default:
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
    }
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
  }
  if ( Msg == 273 )
    return sub_1801FDB88(punkSite);
  switch ( Msg )
  {
    case 1u:
      return sub_180089184(punkSite);
    case 2u:
      sub_1800D5900(punkSite, 0LL);
      IUnknown_SetSite((IUnknown *)punkSite[71].lpVtbl, 0LL);
      sub_1800DE7B0(&punkSite[71]);
      IUnknown_SetSite((IUnknown *)punkSite[173].lpVtbl, 0LL);
      sub_1800DE7B0(&punkSite[173]);
      if ( ((__int64)punkSite[100].lpVtbl & 8) != 0 )
      {
        ChangeClipboardChain(hWndRemove, (HWND)punkSite[104].lpVtbl);
        LODWORD(punkSite[100].lpVtbl) &= ~8u;
        punkSite[104].lpVtbl = 0LL;
      }
      sub_180071A98((__int64 *)&punkSite[89]);
      sub_1800C23C0(&punkSite[3], 0LL);
      return v10;
    case 5u:
      return sub_180073228(punkSite);
    case 6u:
      if ( !wParam )
      {
        v20 = punkSite[80].lpVtbl;
        if ( v20 )
          UpdateWindow((HWND)v20);
      }
      sub_180088CDC(punkSite);
      return v10;
    case 7u:
      if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
        sub_180072C54(punkSite);
      return v10;
    case 0xAu:
      LODWORD(punkSite[100].lpVtbl) &= ~0x40u;
      if ( !wParam )
        LODWORD(v9) = 64;
      LODWORD(punkSite[100].lpVtbl) |= v9;
      return v10;
    case 0xFu:
      if ( ((__int64)punkSite[100].lpVtbl & 0x400) == 0 )
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
      sub_1801FF36C();
      return v10;
    case 0x14u:
      v56 = 0LL;
      if ( ((__int64)punkSite[100].lpVtbl & 0x20000) != 0 )
        goto LABEL_33;
      v12 = punkSite[152].lpVtbl;
      if ( !v12 )
        goto LABEL_33;
      if ( (*(int (__fastcall **)(struct IUnknownVtbl *, void *, LRESULT *))v12->QueryInterface)(
             v12,
             &unk_1805F75A8,
             &v56) < 0 )
        goto LABEL_32;
      v13 = (*(__int64 (__fastcall **)(LRESULT, __int64, COLORREF *))(*(_QWORD *)v56 + 40LL))(v56, 2LL, &v53);
      v14 = v53;
      if ( v13 < 0 )
        v14 = -1;
      v53 = v14;
      if ( (*((int (__fastcall **)(struct IUnknownVtbl *, int *))punkSite[152].lpVtbl->QueryInterface + 6))(
             punkSite[152].lpVtbl,
             &v57) < 0
        || !v57 )
      {
        v18 = v53;
LABEL_30:
        SolidBrush = CreateSolidBrush(v18);
        if ( SolidBrush )
        {
          GetClientRect(hWndRemove, &Rect);
          FillRect((HDC)wParam, &Rect, SolidBrush);
          DeleteObject(SolidBrush);
        }
        goto LABEL_32;
      }
      v15 = hWndRemove;
      v16 = GetParent(hWndRemove);
      if ( wParam )
        v17 = (HDC)wParam;
      else
        v17 = BeginPaint(v15, &Paint);
      if ( v16 )
      {
        Points = 0LL;
        SetBkMode(v17, 1);
        MapWindowPoints(v15, v16, &Points, 1u);
        OffsetWindowOrgEx(v17, Points.x, Points.y, &Points);
        v9 = SendMessageW(v16, 0x14u, (WPARAM)v17, 0LL);
        SetWindowOrgEx(v17, Points.x, Points.y, 0LL);
      }
      if ( !wParam )
        EndPaint(v15, &Paint);
      if ( !v9 )
      {
        v18 = GetSysColor(5);
        v53 = v18;
        goto LABEL_30;
      }
LABEL_32:
      v9 = v56;
LABEL_33:
      if ( v9 )
        (*(void (__fastcall **)(LRESULT))(*(_QWORD *)v9 + 16LL))(v9);
      v10 = 1LL;
      break;
    case 0x15u:
      sub_1800883AC(punkSite);
      v26 = punkSite[80].lpVtbl;
      if ( v26 )
        SendMessageW((HWND)v26, Msg, wParam, (LPARAM)lParam);
      return v10;
    case 0x1Au:
      if ( !wParam && !lParam )
        sub_1800CF344();
      sub_1800C54E0(punkSite);
      v22 = punkSite[80].lpVtbl;
      if ( v22 )
        SendMessageW((HWND)v22, Msg, wParam, (LPARAM)lParam);
      LOBYTE(v21) = 1;
      sub_18009CE10(&unk_1806DA808, v21, 0LL);
      if ( (unsigned __int8)sub_1800C7070(Msg, lParam) )
      {
        p_hWndRemove = &hWndRemove;
        v51[0] = retaddr;
        v51[1] = "shell\\shell32\\defview.cpp";
        v51[2] = "DefView_FlushHandles";
        v52 = 7060;
        LOBYTE(v24) = 103;
        LOBYTE(v23) = 1;
        sub_18009CE10(&unk_1806DA808, v23, v24);
        sub_180063BEC(&v49);
        v25 = sub_18011DE1C(&p_hWndRemove);
        if ( v25 < 0 )
          sub_1801DF924((unsigned int)v25, &v49, 10397285LL, v51);
        if ( v49 )
          *(_DWORD *)(v49 + 16) = v50;
      }
      return v10;
    case 0x1Du:
      v27 = punkSite[105].lpVtbl;
      if ( v27 )
        (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD))v27->QueryInterface + 3))(v27, 107LL, 0LL);
      return v10;
    case 0x2Bu:
    case 0x2Cu:
      return sub_1801FF0D4(punkSite, hWnd, Msg);
    case 0x34u:
      if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
        sub_1800883AC(punkSite);
      return v10;
    case 0x53u:
      v28 = punkSite[70].lpVtbl;
      LOBYTE(v10) = v28 == 0LL;
      LOBYTE(v9) = v28 != 0LL;
      goto LABEL_123;
    case 0x7Bu:
      if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
      {
        if ( (qword_1806DA480 & 1) != 0 )
          sub_1800C9170(punkSite, &unk_180622640, &_ImageBase, 1LL, v63);
        sub_1801FEAF0(punkSite, lParam);
      }
      return v10;
    case 0x82u:
      punkSite[79].lpVtbl = 0LL;
      SetWindowLongPtrW(hWnd, 0, 0LL);
      sub_1800AE074();
      sub_180070C70((volatile signed __int32 *)punkSite);
      return v10;
    default:
      return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
  }
  return v10;
}
