/*
 * XREFs of sub_180057998 @ 0x180057998
 * Callers:
 *     sub_1800078EC @ 0x1800078EC (sub_1800078EC.c)
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 *     sub_1802AD2F0 @ 0x1802AD2F0 (sub_1802AD2F0.c)
 *     sub_180459BA4 @ 0x180459BA4 (sub_180459BA4.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022E914 @ 0x18022E914 (sub_18022E914.c)
 *     sub_180230450 @ 0x180230450 (sub_180230450.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180057998(
        int *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        unsigned int a8,
        _DWORD *a9,
        __int64 a10,
        IUnknown *a11)
{
  _DWORD *v11; // r14
  unsigned int v12; // esi
  int MenuPosFromID; // r12d
  int v14; // ebx
  __int64 v15; // rdi
  int v16; // r13d
  __int64 v17; // rax
  __int64 v19; // rax
  __int64 v20; // r14
  int v21; // edi
  unsigned int v22; // r13d
  __int64 v23; // rax
  IID *v24; // rax
  int v25; // ebx
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rdi
  int v30; // ebx
  unsigned __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // esi
  LSTATUS ValueW; // eax
  bool v35; // sf
  unsigned int v36; // edi
  int MenuItemCount; // r14d
  __int64 v38; // rax
  int v39; // esi
  __int64 v40; // rcx
  ULONGLONG v41; // rbx
  int v42; // edi
  __int64 v43; // rax
  HMENU v44; // rcx
  unsigned int *v45; // rcx
  int v46; // edi
  _DWORD *v47; // rcx
  int v48; // ecx
  int v49; // r8d
  int v50; // r9d
  _DWORD *v51; // rcx
  int v52; // ecx
  int v53; // r8d
  int v54; // r9d
  _DWORD *v55; // rcx
  int v56; // ecx
  int v57; // r8d
  int v58; // r9d
  unsigned int v59; // [rsp+40h] [rbp-C0h]
  ULONGLONG TickCount64; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v61; // [rsp+48h] [rbp-B8h]
  ULONGLONG v62; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v63; // [rsp+48h] [rbp-B8h]
  ULONGLONG v64; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v65; // [rsp+48h] [rbp-B8h]
  int v66; // [rsp+50h] [rbp-B0h]
  UINT id; // [rsp+54h] [rbp-ACh]
  int v68; // [rsp+58h] [rbp-A8h]
  __int64 v70; // [rsp+60h] [rbp-A0h]
  __int64 v71; // [rsp+68h] [rbp-98h]
  unsigned int v72; // [rsp+70h] [rbp-90h]
  ULONGLONG v74; // [rsp+90h] [rbp-70h]
  unsigned __int64 v75; // [rsp+98h] [rbp-68h] BYREF
  __int128 *v76; // [rsp+A0h] [rbp-60h] BYREF
  int *v77; // [rsp+A8h] [rbp-58h]
  HKEY hKey; // [rsp+B0h] [rbp-50h] BYREF
  HKEY phkResult; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v80; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v81; // [rsp+C8h] [rbp-38h] BYREF
  __int128 *v82; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v83; // [rsp+D8h] [rbp-28h]
  __int64 v84; // [rsp+E0h] [rbp-20h]
  __int64 v85; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v86; // [rsp+F0h] [rbp-10h] BYREF
  __int128 *v87; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v88; // [rsp+100h] [rbp+0h] BYREF
  unsigned int pvData; // [rsp+108h] [rbp+8h] BYREF
  __int64 v90; // [rsp+110h] [rbp+10h] BYREF
  IUnknown *punk; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v92; // [rsp+120h] [rbp+20h]
  int v93; // [rsp+124h] [rbp+24h]
  int v94; // [rsp+128h] [rbp+28h]
  __int128 v95; // [rsp+12Ch] [rbp+2Ch]
  BOOL v96; // [rsp+13Ch] [rbp+3Ch]
  __int128 v97; // [rsp+140h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+150h] [rbp+50h] BYREF
  __int64 v99; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v100[80]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR SubKey[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  v84 = a2;
  v77 = a1;
  v83 = a5;
  v85 = a6;
  v11 = a9;
  v80 = a10;
  v72 = *((_DWORD *)a7 + 3);
  v12 = v72;
  v59 = v72;
  if ( *a1 > 0 )
  {
    v12 = *(_DWORD *)(sub_1800A0920(a1, (unsigned int)(*a1 - 1)) + 12) + v72;
    v59 = v12;
  }
  MenuPosFromID = 0;
  id = -1;
  v14 = *a9 - 1;
  v68 = v14;
  if ( v14 < 0 )
    return v12;
  v15 = v14;
  v71 = v14;
  v16 = a8 & 1;
  do
  {
    v97 = *(_OWORD *)sub_1800A0920(v11, (unsigned int)v14);
    api_ms_win_shlwapi_ie_l1_1_0_24(&v97, v100, 39LL);
    if ( v16 )
    {
      v17 = v97 - 0x10693AEA21B22460LL;
      if ( (_QWORD)v97 == 0x10693AEA21B22460LL )
        v17 = *((_QWORD *)&v97 + 1) + 0x62CFCFD4FFF7235ELL;
      if ( v17 )
      {
        sub_180056860((char *)SubKey, 79LL, (const char *)L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v100);
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
          goto LABEL_10;
        RegCloseKey(hKey);
      }
    }
    v19 = v97 - 0x10693AEA21B22460LL;
    if ( (_QWORD)v97 == 0x10693AEA21B22460LL )
      v19 = *((_QWORD *)&v97 + 1) + 0x62CFCFD4FFF7235ELL;
    if ( v19 )
    {
      sub_180056860((char *)SubKey, 79LL, (const char *)L"CLSID\\%s\\shellex\\NoAddToRecent", v100);
      v20 = 1LL;
      if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &phkResult) )
      {
        RegCloseKey(phkResult);
        v20 = 0LL;
      }
    }
    else
    {
      v20 = 1LL;
    }
    v70 = v20;
    v21 = 1;
    v66 = 1;
    v22 = 0;
    while ( v22 < a3 )
    {
      if ( v80 )
      {
        v23 = v97 - 0x10693AEA21B22460LL;
        if ( (_QWORD)v97 == 0x10693AEA21B22460LL )
          v23 = *((_QWORD *)&v97 + 1) + 0x62CFCFD4FFF7235ELL;
        if ( v23 && *(_DWORD *)(v80 + 4 * v71) < a3 )
        {
          v22 = *(_DWORD *)(v80 + 4 * v71);
          v21 = 0;
          v66 = 0;
        }
      }
      TickCount64 = GetTickCount64();
      v74 = TickCount64;
      v24 = (IID *)sub_1800A0920(a9, (unsigned int)v14);
      if ( v24 )
        v25 = sub_180059254(v24, 2, (IID *)&stru_1805F4A18, &v88);
      else
        v25 = -2147024809;
      v26 = GetTickCount64() - TickCount64;
      v61 = v26;
      if ( v26 > 0x64 )
      {
        v47 = (_DWORD *)sub_1800487A4(v26, sub_1800C6820)[1];
        if ( *v47 > 5u )
        {
          if ( sub_1800483F8((__int64)v47, 0x200000000000LL) )
          {
            v81 = v61;
            v82 = &v97;
            sub_18022E914(v48, (unsigned int)&unk_180615191, v49, v50, (__int64)&v82, (__int64)&v81);
          }
        }
      }
      if ( v25 < 0 )
        goto LABEL_75;
      v27 = v97 - 0x10693AEA21B22460LL;
      if ( (_QWORD)v97 == 0x10693AEA21B22460LL )
        v27 = *((_QWORD *)&v97 + 1) + 0x62CFCFD4FFF7235ELL;
      if ( !v27 )
      {
        v28 = v83;
        if ( v83 )
        {
          if ( *(_QWORD *)(v83 + 8LL * v22) )
          {
            v99 = 0LL;
            if ( (**(int (__fastcall ***)(LPVOID, const IID *, __int64 *))v88)(v88, &stru_1805F91F8, &v99) >= 0 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v99 + 24LL))(v99, *(_QWORD *)(v28 + 8LL * v22));
            if ( v99 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v99 + 16LL))(v99);
          }
        }
      }
      v62 = GetTickCount64();
      v29 = *(_QWORD *)(a4 + 8LL * v22);
      v30 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))v88)(v88, &stru_1805F9708, &v90);
      if ( v30 >= 0 )
      {
        v30 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v90 + 24LL))(
                v90,
                v85,
                v84,
                v29);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
      }
      v31 = GetTickCount64() - v62;
      v63 = v31;
      if ( v31 > 0x64 )
      {
        v51 = (_DWORD *)sub_1800487A4(v31, sub_1800C6820)[1];
        if ( *v51 > 5u )
        {
          if ( sub_1800483F8((__int64)v51, 0x200000000000LL) )
          {
            v86 = v63;
            v87 = &v97;
            sub_18022E914(v52, (unsigned int)&unk_180615158, v53, v54, (__int64)&v87, (__int64)&v86);
          }
        }
      }
      if ( v30 >= 0 )
      {
        sub_180056860((char *)SubKey, 79LL, (const char *)L"CLSID\\%s", v100);
        punk = (IUnknown *)v88;
        v32 = SHCORE_193(0LL, &v97);
        v94 = v32;
        if ( (v32 & 0x80u) == 0 )
        {
          IUnknown_SetSite(punk, a11);
          LOWORD(v32) = v94;
        }
        if ( v20 )
        {
          v96 = RegQueryValueExW(*(HKEY *)(a4 + 8LL * v22), L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) != 0;
          LOWORD(v32) = v94;
        }
        else
        {
          v96 = 0;
        }
        v33 = a8 & 0xFFFFFD7F;
        if ( (v32 & 0x1000) == 0 )
          v33 = a8;
        pcbData = 4;
        ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &pcbData);
        v35 = ValueW < 0;
        if ( ValueW > 0 )
          v35 = 1;
        if ( v35 || (v45 = (unsigned int *)a7[3]) == 0LL || pvData >= *v45 )
        {
          v36 = MenuPosFromID + *((_DWORD *)a7 + 2);
        }
        else
        {
          v46 = v45[2 * pvData + 2] & 1;
          v36 = GetMenuPosFromID((HMENU)*a7, v45[2 * pvData + 1]) + v46;
        }
        MenuItemCount = 0;
        v38 = v97 - 0x10693AEA21B22460LL;
        if ( (_QWORD)v97 == 0x10693AEA21B22460LL )
          v38 = *((_QWORD *)&v97 + 1) + 0x62CFCFD4FFF7235ELL;
        if ( !v38 )
        {
          id = GetMenuItemID((HMENU)*a7, v36);
          if ( id == -1 )
            MenuItemCount = GetMenuItemCount((HMENU)*a7);
        }
        v64 = GetTickCount64();
        v39 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int))(*(_QWORD *)v88 + 24LL))(
                v88,
                *a7,
                v36,
                v59,
                *((_DWORD *)a7 + 4),
                v33);
        v41 = GetTickCount64();
        v42 = (unsigned __int16)v39;
        if ( v41 - v74 > 0x64 )
          sub_180230450(&v97);
        v65 = v41 - v64;
        if ( v65 > 0x64 )
        {
          v55 = (_DWORD *)sub_1800487A4(v40, sub_1800C6820)[1];
          if ( *v55 > 5u )
          {
            if ( sub_1800483F8((__int64)v55, 0x200000000000LL) )
            {
              v75 = v65;
              v76 = &v97;
              sub_18022E914(v56, (unsigned int)&unk_180615127, v57, v58, (__int64)&v76, (__int64)&v75);
            }
          }
        }
        if ( v39 >= 0 && (_WORD)v39 )
        {
          v92 = v59 - v72;
          v93 = (unsigned __int16)v39 + v59 - v72;
          v95 = v97;
          if ( (unsigned int)sub_1800A25B0(v77, 0x7FFFFFFFLL, &punk) == -1 )
          {
            if ( (v94 & 0x80u) == 0 )
              IUnknown_SetSite(punk, 0LL);
          }
          else
          {
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v88 + 8LL))(v88);
          }
          v12 = (unsigned __int16)v39 + v59;
          v59 += v42;
          v43 = v97 - 0x10693AEA21B22460LL;
          if ( (_QWORD)v97 == 0x10693AEA21B22460LL )
            v43 = *((_QWORD *)&v97 + 1) + 0x62CFCFD4FFF7235ELL;
          if ( v43 )
          {
            if ( !MenuPosFromID )
              MenuPosFromID = GetMenuDefaultItem((HMENU)*a7, 1u, 0) == 0;
            v66 = 0;
          }
          else if ( GetMenuDefaultItem((HMENU)*a7, 1u, 0) != -1 )
          {
            v44 = (HMENU)*a7;
            if ( id == -1 )
              MenuPosFromID += GetMenuItemCount(v44) - MenuItemCount;
            else
              MenuPosFromID = GetMenuPosFromID(v44, id);
          }
          goto LABEL_74;
        }
        if ( (v94 & 0x80u) == 0 )
          IUnknown_SetSite(punk, 0LL);
      }
      v12 = v59;
LABEL_74:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v88 + 16LL))(v88);
      v21 = v66;
LABEL_75:
      ++v22;
      v14 = v68;
      v20 = v70;
      if ( !v21 )
        break;
    }
    v15 = v71;
    v11 = a9;
    v16 = a8 & 1;
LABEL_10:
    v68 = --v14;
    v71 = --v15;
  }
  while ( v14 >= 0 );
  return v12;
}
