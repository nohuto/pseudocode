/*
 * XREFs of sub_180066324 @ 0x180066324
 * Callers:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_1800655E4 @ 0x1800655E4 (sub_1800655E4.c)
 *     sub_1800656F4 @ 0x1800656F4 (sub_1800656F4.c)
 *     sub_1800665D0 @ 0x1800665D0 (sub_1800665D0.c)
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_180068F90 @ 0x180068F90 (sub_180068F90.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800BC10C @ 0x1800BC10C (sub_1800BC10C.c)
 *     sub_1800C2454 @ 0x1800C2454 (sub_1800C2454.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800CB368 @ 0x1800CB368 (sub_1800CB368.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042C6D8 @ 0x18042C6D8 (sub_18042C6D8.c)
 *     sub_18042FABC @ 0x18042FABC (sub_18042FABC.c)
 *     sub_18042FB80 @ 0x18042FB80 (sub_18042FB80.c)
 *     sub_18042FCF4 @ 0x18042FCF4 (sub_18042FCF4.c)
 *     sub_180430AC0 @ 0x180430AC0 (sub_180430AC0.c)
 *     sub_180430CB4 @ 0x180430CB4 (sub_180430CB4.c)
 *     sub_180431390 @ 0x180431390 (sub_180431390.c)
 *     sub_180431628 @ 0x180431628 (sub_180431628.c)
 *     sub_180431714 @ 0x180431714 (sub_180431714.c)
 *     sub_1804319E8 @ 0x1804319E8 (sub_1804319E8.c)
 *     sub_180431C18 @ 0x180431C18 (sub_180431C18.c)
 *     sub_18043223C @ 0x18043223C (sub_18043223C.c)
 *     sub_18051F844 @ 0x18051F844 (sub_18051F844.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180066324(__int64 a1, __int64 a2)
{
  int v4; // esi
  _BOOL8 v5; // r15
  unsigned int v6; // r8d
  HWND v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, void *, HWND *); // r9
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // r12d
  unsigned int v16; // r15d
  int v17; // eax
  int v18; // r13d
  const WCHAR *v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int (__fastcall ***v22)(_QWORD, void *, HWND *); // rcx
  int (__fastcall ***v23)(_QWORD, void *, tagPOINT *); // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  int v27; // ecx
  unsigned int v28; // r14d
  __int64 v29; // rdx
  unsigned int j; // esi
  HWND v31; // rcx
  int v32; // r8d
  int v33; // edx
  unsigned int v34; // edi
  int v35; // r13d
  unsigned int i; // r12d
  __int64 v37; // rdx
  int v38; // r12d
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // eax
  int *v42; // r8
  const wchar_t *v43; // rdx
  __int64 v44; // rcx
  int v45; // [rsp+30h] [rbp-D0h]
  HWND hWnd; // [rsp+38h] [rbp-C8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C0h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  v5 = 0LL;
  v6 = *(_DWORD *)(a2 + 16);
  if ( v6 > 0xFFFFFF8D )
  {
    if ( v6 <= 0xFFFFFF9B )
    {
      if ( v6 == -101 )
      {
        if ( (*(_BYTE *)(a2 + 40) & 8) != 0 )
        {
          v12 = *(unsigned int *)(a2 + 36);
          v13 = *(unsigned int *)(a2 + 32);
          if ( (((unsigned __int8)v12 ^ *(_BYTE *)(a2 + 32)) & 3) != 0 && (*(_DWORD *)(a1 + 856) & 0x2000) == 0 )
          {
            v14 = *(unsigned int *)(a2 + 24);
            if ( (_DWORD)v14 == -1 )
            {
              if ( (v13 & 2) != 0 )
              {
                v35 = sub_1800656F4(*(_QWORD *)(a1 + 880));
                for ( i = 0; (int)i < v35; ++i )
                  sub_1800C2454(a1, i, *(unsigned int *)(a2 + 36), *(unsigned int *)(a2 + 32));
              }
              else
              {
                sub_180431714(a1);
              }
            }
            else
            {
              sub_1800C2454(a1, v14, v12, v13);
            }
          }
          if ( ((*(_DWORD *)(a2 + 32) ^ *(_DWORD *)(a2 + 36)) & 0xF000) != 0
            && (*(_DWORD *)(a1 + 1000) & 0x4040000) != 0 )
          {
            v37 = *(unsigned int *)(a2 + 24);
            if ( (_DWORD)v37 == -1 )
            {
              v38 = sub_1800656F4(*(_QWORD *)(a1 + 880));
              if ( v38 > 0 )
              {
                do
                  sub_180431628(a1, (unsigned int)v4++, a2);
                while ( v4 < v38 );
              }
            }
            else
            {
              sub_180431628(a1, v37, a2);
            }
          }
        }
        return v5;
      }
      if ( v6 != -114 )
      {
        if ( v6 == -111 || v6 == -109 )
        {
          if ( (*(_BYTE *)(a1 + 856) & 2) == 0 )
          {
            Point = 0LL;
            if ( (int)sub_180067158(a1, &Point) >= 0 )
              (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 48LL))(Point, a2 + 44);
            sub_1800E2310(&Point);
          }
          return 0LL;
        }
        else if ( v6 == -108 )
        {
          sub_18042FABC(a1, *(unsigned int *)(a2 + 28));
        }
        else
        {
          return v6 == -104;
        }
        return v5;
      }
      if ( (*(_BYTE *)(a1 + 856) & 2) != 0 )
        return v5;
      v31 = *(HWND *)(a1 + 832);
      if ( v31 )
        SendMessageW(v31, 0x1Fu, 0LL, 0LL);
      v32 = *(_DWORD *)(a2 + 64);
      v33 = (32 * (v32 & 1)) | 8;
      if ( (v32 & 2) == 0 )
        v33 = 32 * (*(_DWORD *)(a2 + 64) & 1);
      v34 = v33 | 4;
      if ( (v32 & 4) == 0 )
        v34 = v33;
      Point = 0LL;
      if ( (int)sub_180067158(a1, &Point) >= 0 )
        (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v34);
      goto LABEL_125;
    }
    if ( v6 != -12 )
    {
      if ( v6 == -100 )
        return (*(_BYTE *)(a1 + 856) & 2) != 0;
      if ( v6 > 0xFFFFFFF7 )
      {
        if ( v6 > 0xFFFFFFF9 )
        {
          if ( v6 == -5 && GetKeyState(16) < 0 )
          {
            v39 = *(unsigned int *)(a2 + 24);
            if ( (int)v39 >= 0 && !(unsigned int)sub_18051F844(*(_QWORD *)(a1 + 880), v39) )
            {
              (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 880) + 160LL))(
                *(_QWORD *)(a1 + 880),
                0xFFFFFFFFLL,
                0xFFFFFFFFLL,
                2LL,
                0);
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 880) + 160LL))(
                *(_QWORD *)(a1 + 880),
                *(unsigned int *)(a2 + 24),
                0xFFFFFFFFLL,
                2LL,
                2);
            }
          }
        }
        else
        {
          v9 = 0LL;
          hWnd = 0LL;
          v10 = *(__int64 (__fastcall ****)(_QWORD, void *, HWND *))(a1 + 152);
          if ( v10 )
          {
            v11 = (**v10)(*(_QWORD *)(a1 + 152), &unk_1805F5A30, &hWnd);
            v6 = *(_DWORD *)(a2 + 16);
            v9 = hWnd;
          }
          else
          {
            v11 = -2147467259;
          }
          if ( v11 >= 0 )
          {
            (*(void (__fastcall **)(HWND, bool))(*(_QWORD *)v9 + 192LL))(v9, v6 == -7);
            v6 = *(_DWORD *)(a2 + 16);
            v9 = hWnd;
          }
          if ( v6 == -7 )
          {
            sub_180068F90(a1);
            v9 = hWnd;
          }
          if ( v9 )
            (*(void (__fastcall **)(HWND))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      return v5;
    }
    if ( *(_DWORD *)(a2 + 24) == 1 )
      return 8LL * (*(_DWORD *)(a1 + 856) & 4);
    if ( *(_DWORD *)(a2 + 24) != 65537 )
      return v5;
    hWnd = 0LL;
    if ( (int)sub_180067704(a1, *(unsigned int *)(a2 + 56), &hWnd) >= 0
      && (*(_BYTE *)(a1 + 856) & 4) != 0
      && !(*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)hWnd + 56LL))(hWnd) )
    {
      v41 = sub_180430AC0(v40, hWnd, 67117056LL);
      if ( (v41 & 0x4000000) != 0 )
      {
        v42 = &dword_1806D5B7C;
        v43 = L"AltColor";
        v44 = 16711680LL;
LABEL_151:
        *(_DWORD *)(a2 + 80) = sub_18042C6D8(v44, v43, v42);
        goto LABEL_152;
      }
      if ( (v41 & 0x2000) != 0 )
      {
        v42 = &dword_1806D5B78;
        v43 = L"AltEncryptionColor";
        v44 = 889363LL;
        goto LABEL_151;
      }
    }
LABEL_152:
    sub_1800E2310(&hWnd);
    return v5;
  }
  if ( v6 == -115 )
  {
    if ( (*(_DWORD *)(a1 + 856) & 0x2000) == 0 && ((*(_BYTE *)(a2 + 32) ^ *(_BYTE *)(a2 + 36)) & 3) != 0 )
    {
      for ( j = *(_DWORD *)(a2 + 24); (signed int)j <= *(_DWORD *)(a2 + 28); ++j )
        sub_1800C2454(a1, j, *(unsigned int *)(a2 + 36), *(unsigned int *)(a2 + 32));
    }
    return v5;
  }
  if ( v6 > 0xFFFFFF50 )
  {
    if ( v6 != -161 )
    {
      switch ( v6 )
      {
        case 0xFFFFFF51:
          return sub_180431390();
        case 0xFFFFFF5A:
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 880) + 520LL))(*(_QWORD *)(a1 + 880), &hWnd) >= 0 )
          {
            *(_OWORD *)lParam = 0LL;
            SendMessageW(hWnd, 0x121Au, 0LL, (LPARAM)lParam);
            Point.x = lParam[1];
            Point.y = HIDWORD(lParam[0]);
            ClientToScreen(hWnd, &Point);
            sub_18042FCF4(a1, *(unsigned int *)(a2 + 28), &Point);
          }
          break;
        case 0xFFFFFF5C:
          sub_18042FB80(a1, *(unsigned int *)(a2 + 28), 0LL);
          break;
        case 0xFFFFFF62:
          sub_180431C18();
          break;
        case 0xFFFFFF65:
          sub_180430CB4();
          break;
      }
      return v5;
    }
    if ( (*(_BYTE *)(a1 + 1000) & 0x20) != 0 || (*(_BYTE *)(a2 + 24) & 1) == 0 )
      return v5;
    Point = 0LL;
    if ( (int)sub_180067158(a1, &Point) >= 0 )
      v5 = (*(int (__fastcall **)(tagPOINT, _QWORD, _QWORD))(**(_QWORD **)&Point + 112LL))(
             Point,
             *(_QWORD *)(a2 + 48),
             *(unsigned int *)(a2 + 56)) >= 0;
LABEL_125:
    sub_1800E2310(&Point);
    return v5;
  }
  switch ( v6 )
  {
    case 0xFFFFFF50:
      return sub_1804319E8();
    case 0xFFFFFF46:
      return sub_1800CB368();
    case 0xFFFFFF43:
      if ( (*(_DWORD *)(a1 + 1000) & 0x8000000) != 0 && (int)sub_1800BC10C(*(_QWORD *)(a1 + 880)) > 0 )
      {
        if ( *(_DWORD *)(a2 + 24) == 1 )
        {
          v29 = 1445LL;
        }
        else
        {
          if ( *(_DWORD *)(a2 + 24) != 2 )
            return v5;
          v29 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v29, 1LL);
      }
      break;
    case 0xFFFFFF44:
      if ( ((*(_BYTE *)(a2 + 28) ^ *(_BYTE *)(a2 + 32)) & 3) != 0 )
      {
        v26 = sub_1800A0920(*(_QWORD *)(a1 + 176), *(unsigned int *)(a2 + 24));
        if ( v26 )
        {
          v27 = *(_DWORD *)(a2 + 28);
          v28 = 1;
          if ( (v27 & 1) == 0 )
            v28 = (v27 & 2) != 0 ? 2 : 4;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 1016) + 352LL))(
            *(_QWORD *)(a1 + 1016),
            *(_QWORD *)(v26 + 8),
            v28,
            7LL);
        }
      }
      break;
    case 0xFFFFFF4B:
      SetTimer(*(HWND *)(a1 + 832), 4uLL, 0xFAu, 0LL);
      return v5;
    case 0xFFFFFF4C:
      v21 = *(_DWORD *)(a1 + 856);
      if ( (v21 & 0x400) == 0 )
      {
        *(_DWORD *)(a1 + 856) = v21 | 0x400;
        hWnd = 0LL;
        v22 = *(int (__fastcall ****)(_QWORD, void *, HWND *))(a1 + 904);
        if ( v22 && (**v22)(v22, &unk_1805F5A60, &hWnd) >= 0 )
          (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 136LL))(hWnd, 1LL);
        v23 = *(int (__fastcall ****)(_QWORD, void *, tagPOINT *))(a1 + 920);
        if ( v23 )
        {
          Point = 0LL;
          if ( (**v23)(v23, &unk_1806041A8, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 80LL))(Point, 1LL);
          sub_1800E2310(&Point);
        }
        KillTimer(*(HWND *)(a1 + 832), 4uLL);
        *(_DWORD *)(a1 + 856) &= ~0x800u;
        if ( (qword_1806DA480 & 1) != 0 )
          sub_1800C9170(v24, &unk_180621260, v25, 1LL, lParam);
        sub_1800655E4(a1);
        sub_1800E2310(&hWnd);
      }
      sub_18005FA84(*(IUnknown **)(a1 + 8), (__int64)L"ViewScroll", 1u, 0);
      break;
    case 0xFFFFFF4D:
      v15 = -1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, LPARAM *))(**(_QWORD **)(a1 + 1016) + 208LL))(
             *(_QWORD *)(a1 + 1016),
             0LL,
             0LL,
             lParam) >= 0 )
      {
        v16 = *(_DWORD *)(a2 + 24) - 1;
        v17 = sub_1800656F4(*(_QWORD *)(a1 + 880));
        v45 = v17;
        v18 = 0;
        do
        {
          if ( v18 >= v17 )
            break;
          if ( ++v16 == v17 )
          {
            if ( (*(_BYTE *)(a2 + 32) & 0x20) == 0 )
              return v15;
            v16 = 0;
          }
          Point = 0LL;
          if ( (int)sub_180067704(a1, v16, &Point) >= 0
            && (*(int (__fastcall **)(tagPOINT, _QWORD, LPARAM *, PROPVARIANT *, HWND *))(**(_QWORD **)&Point + 24LL))(
                 Point,
                 0LL,
                 lParam,
                 &pvar,
                 &hWnd) >= 0 )
          {
            if ( (int)sub_18043223C(a1, lParam, &pvar, String1, 260) >= 0 )
            {
              v19 = *(const WCHAR **)(a2 + 40);
              v20 = -1LL;
              do
                ++v20;
              while ( v19[v20] );
              if ( IntlStrEqWorkerW(0, String1, v19, v20) || !lstrcmpiW(String1, *(LPCWSTR *)(a2 + 40)) )
                v15 = v16;
            }
            PropVariantClear(&pvar);
          }
          sub_1800E2310(&Point);
          ++v18;
          v17 = v45;
        }
        while ( v15 == -1 );
      }
      return v15;
    case 0xFFFFFF4F:
      return sub_1800665D0();
  }
  return v5;
}
