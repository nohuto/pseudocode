/*
 * XREFs of sub_14000DF40 @ 0x14000DF40
 * Callers:
 *     sub_1400160C0 @ 0x1400160C0 (sub_1400160C0.c)
 *     sub_140057484 @ 0x140057484 (sub_140057484.c)
 * Callees:
 *     sub_1400097FC @ 0x1400097FC (sub_1400097FC.c)
 *     sub_14000F550 @ 0x14000F550 (sub_14000F550.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_1400286B0 @ 0x1400286B0 (sub_1400286B0.c)
 *     sub_14002F6B8 @ 0x14002F6B8 (sub_14002F6B8.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 *     sub_1400666F0 @ 0x1400666F0 (sub_1400666F0.c)
 *     sub_1400777F0 @ 0x1400777F0 (sub_1400777F0.c)
 *     sub_1400778B0 @ 0x1400778B0 (sub_1400778B0.c)
 *     sub_140077958 @ 0x140077958 (sub_140077958.c)
 */

unsigned __int32 __fastcall sub_14000DF40(const wchar_t *a1, DWORD **a2)
{
  DWORD **v2; // rsi
  const wchar_t *v3; // rdi
  wchar_t *v4; // r13
  BOOL v5; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v7; // rax
  DWORD *v8; // r15
  NTSTATUS v9; // eax
  unsigned __int32 result; // eax
  _BYTE *v11; // rcx
  _DWORD *v12; // rdi
  unsigned int v13; // ebx
  HANDLE v14; // rax
  LPVOID v15; // rax
  WCHAR *v16; // rbx
  int v17; // r14d
  DWORD v18; // esi
  __int64 v19; // r14
  unsigned __int32 v20; // eax
  LSTATUS v21; // eax
  LSTATUS v22; // eax
  int v23; // r8d
  int v24; // ebx
  wchar_t **v25; // r8
  wchar_t *ii; // r10
  unsigned int v27; // r9d
  bool v28; // zf
  wchar_t *v29; // rcx
  int v30; // eax
  int v31; // edx
  __int64 v32; // rcx
  LSTATUS v33; // eax
  int v34; // r8d
  char v35; // cl
  __int64 v36; // rax
  unsigned int v37; // edi
  HANDLE v38; // rax
  void *v39; // rax
  void *v40; // rbx
  __int64 v41; // r9
  __int64 v42; // rcx
  HANDLE v43; // rax
  LPVOID v44; // rax
  unsigned int v45; // r12d
  _QWORD *v46; // rcx
  LPCWSTR *v47; // rbx
  __int64 v48; // rax
  unsigned int v49; // ebx
  HANDLE v50; // rax
  wchar_t *v51; // rax
  wchar_t *v52; // rdi
  int v53; // r15d
  unsigned int v54; // r13d
  __int64 v55; // rax
  unsigned int v56; // ebx
  HANDLE v57; // rax
  wchar_t *v58; // rax
  wchar_t **v59; // r8
  wchar_t *v60; // rsi
  wchar_t **v61; // r8
  wchar_t *j; // r11
  unsigned int v63; // r9d
  bool v64; // zf
  wchar_t *v65; // rax
  int v66; // ecx
  int v67; // edx
  int v68; // ecx
  HANDLE v69; // rax
  unsigned int v70; // edx
  int v71; // eax
  HANDLE v72; // rax
  LPVOID v73; // rax
  wchar_t **v74; // r8
  __int64 v75; // rcx
  wchar_t **v76; // r8
  wchar_t *m; // r11
  unsigned int v78; // r9d
  bool v79; // zf
  wchar_t *v80; // rax
  int v81; // ecx
  int v82; // edx
  int v83; // ecx
  unsigned int n; // ebx
  __int64 v85; // r9
  __int64 v86; // rdx
  int v87; // eax
  __int64 v88; // r10
  wchar_t *v89; // r9
  int v90; // eax
  int v91; // r8d
  __int64 v92; // rdi
  __int64 v93; // r9
  int v94; // ebx
  int v95; // eax
  _QWORD *v96; // rcx
  __int64 v97; // rdx
  _QWORD *v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // r9
  __int64 v101; // rdx
  _QWORD *v102; // rcx
  int v103; // edx
  __int64 v104; // r9
  void *v105; // rax
  __int64 v106; // r9
  void *v107; // rax
  __int64 v108; // rcx
  __int64 v109; // rdx
  void *v110; // rax
  __int64 v111; // rax
  HANDLE v112; // rax
  int v113; // [rsp+A8h] [rbp-158h] BYREF
  WCHAR *v114; // [rsp+B0h] [rbp-150h]
  HKEY hKey; // [rsp+B8h] [rbp-148h] BYREF
  DWORD cchName; // [rsp+C0h] [rbp-140h] BYREF
  int k; // [rsp+C4h] [rbp-13Ch]
  wchar_t *String; // [rsp+C8h] [rbp-138h]
  DWORD Type; // [rsp+D0h] [rbp-130h] BYREF
  DWORD **v120; // [rsp+D8h] [rbp-128h]
  DWORD *v121; // [rsp+E0h] [rbp-120h] BYREF
  DWORD i; // [rsp+E8h] [rbp-118h]
  wchar_t *v123; // [rsp+F0h] [rbp-110h]
  HKEY phkResult; // [rsp+F8h] [rbp-108h] BYREF
  int v125; // [rsp+100h] [rbp-100h]
  const wchar_t *v126; // [rsp+108h] [rbp-F8h]
  HKEY v127; // [rsp+110h] [rbp-F0h] BYREF
  int v128; // [rsp+118h] [rbp-E8h]
  unsigned int jj; // [rsp+11Ch] [rbp-E4h]
  int v130; // [rsp+120h] [rbp-E0h]
  int v131; // [rsp+124h] [rbp-DCh]
  int v132; // [rsp+128h] [rbp-D8h]
  wchar_t *v133; // [rsp+130h] [rbp-D0h]
  DWORD **v134; // [rsp+138h] [rbp-C8h]
  WCHAR SubKey[56]; // [rsp+148h] [rbp-B8h] BYREF

  v2 = a2;
  v120 = a2;
  v3 = a1;
  v126 = a1;
  v134 = a2;
  v113 = 160;
  hKey = 0LL;
  phkResult = 0LL;
  v127 = 0LL;
  v4 = 0LL;
  String = 0LL;
  v123 = 0LL;
  v114 = (WCHAR *)&pPassword;
  v5 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v8 = (DWORD *)v7;
  v121 = (DWORD *)v7;
  if ( !v7 )
  {
    v98 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || !*((_BYTE *)off_1400A5178 + 25) )
    {
      goto LABEL_156;
    }
    v99 = 14LL;
    v100 = 88LL;
    goto LABEL_155;
  }
  *(_DWORD *)v7 = 88;
  v7[10] = 0LL;
  v9 = TpAllocTimer(v7 + 10, sub_140076DC0, v7, 0LL);
  if ( v9 < 0
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 15LL, &unk_14008B728, (unsigned int)v9);
  }
  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications",
             0,
             1u,
             &hKey);
  v113 = result;
  if ( result )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 16LL, &unk_14008B728, result);
      result = v113;
    }
    v16 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    v114 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_291;
  }
  result = RegOpenKeyExW(hKey, L"Components", 0, 9u, &phkResult);
  v113 = result;
  if ( result )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 17LL, &unk_14008B728, result);
      result = v113;
    }
    v16 = (WCHAR *)L"Components";
    v114 = (WCHAR *)L"Components";
    goto LABEL_291;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v5 = 0;
      v132 = 0;
      v3 = L"Default";
      v126 = L"Default";
    }
    result = sub_1400221D0(SubKey, 64LL, L"%s\\%s", L"Configurations", v3);
    if ( (result & 0x80000000) != 0 )
    {
      result = (unsigned __int16)result;
      v113 = (unsigned __int16)result;
      goto LABEL_150;
    }
    result = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v127);
    v113 = result;
    if ( result != 2 )
      break;
    v11 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 18LL, &unk_14008B728, SubKey);
      result = v113;
      v11 = off_1400A5178;
    }
    if ( !v5 )
      goto LABEL_10;
    v3 = 0LL;
    v126 = 0LL;
  }
  v11 = off_1400A5178;
LABEL_10:
  if ( result )
  {
    if ( v11 == (_BYTE *)&off_1400A5178 || (v11[28] & 1) == 0 || !v11[25] )
      goto LABEL_183;
    v101 = 19LL;
    goto LABEL_182;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v12 = v8 + 1;
  result = RegQueryInfoKeyW(phkResult, 0LL, 0LL, 0LL, v8 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v113 = result;
  if ( result )
  {
    v11 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || !*((_BYTE *)off_1400A5178 + 25) )
    {
      goto LABEL_183;
    }
    v101 = 20LL;
LABEL_182:
    sub_140055C28(*((_QWORD *)v11 + 2), v101, &unk_14008B728, result);
    result = v113;
LABEL_183:
    v16 = SubKey;
    v114 = SubKey;
    goto LABEL_291;
  }
  v13 = 608 * *v12;
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, v13);
  *((_QWORD *)v8 + 1) = v15;
  if ( !v15 )
  {
    v98 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || !*((_BYTE *)off_1400A5178 + 25) )
    {
      goto LABEL_156;
    }
    v100 = (unsigned int)(608 * *v12);
    v99 = 21LL;
LABEL_155:
    sub_140055C28(v98[2], v99, &unk_14008B728, v100);
LABEL_156:
    result = 14;
    v113 = 14;
    goto LABEL_150;
  }
  v16 = (WCHAR *)&pPassword;
  v114 = (WCHAR *)&pPassword;
  v17 = 0;
  v18 = 0;
  for ( i = 0; ; i = v18 )
  {
    if ( v18 >= v8[1] )
    {
      v8[4] = 14;
      v43 = GetProcessHeap();
      v44 = HeapAlloc(v43, 8u, 0xE0uLL);
      *((_QWORD *)v8 + 3) = v44;
      if ( !v44 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 33LL, &unk_14008B728, 16 * v8[4]);
        }
        result = 14;
        goto LABEL_232;
      }
      v114 = (WCHAR *)&pPassword;
      v45 = 0;
      i = 0;
      result = v113;
      v46 = off_1400A5178;
LABEL_64:
      if ( v45 >= v8[4] )
        goto LABEL_149;
      if ( v46 != &off_1400A5178 && (*((_BYTE *)v46 + 28) & 1) != 0 && *((_BYTE *)v46 + 25) >= 5u )
        sub_1400666F0(v46[2], 34, (unsigned int)&unk_14008B728, (_DWORD)v126, (__int64)off_140082870[v45]);
      v47 = (LPCWSTR *)&off_140082870[v45];
      result = RegQueryValueExW(v127, *v47, 0LL, &Type, 0LL, &cchName);
      v113 = result;
      if ( result == 2 )
      {
        v46 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) )
        {
          sub_1400666F0(
            *((_QWORD *)off_1400A5178 + 2),
            35,
            (unsigned int)&unk_14008B728,
            (unsigned int)*v47,
            (__int64)v126);
          v46 = off_1400A5178;
        }
        v52 = 0LL;
        v123 = 0LL;
        v133 = 0LL;
        result = 0;
        v113 = 0;
        goto LABEL_78;
      }
      if ( result )
        goto LABEL_266;
      if ( Type != 1 )
      {
        v46 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) )
        {
          sub_1400666F0(
            *((_QWORD *)off_1400A5178 + 2),
            36,
            (unsigned int)&unk_14008B728,
            (unsigned int)*v47,
            (__int64)v126);
          v46 = off_1400A5178;
        }
        result = 1610;
        v113 = 1610;
        v52 = v123;
        goto LABEL_78;
      }
      result = sub_14000F550(v127, *v47);
      v113 = result;
      v4 = String;
      if ( result )
      {
LABEL_266:
        v52 = v123;
      }
      else
      {
        v48 = -1LL;
        do
          ++v48;
        while ( String[v48] );
        v49 = 2 * v48 + 2;
        v50 = GetProcessHeap();
        v51 = (wchar_t *)HeapAlloc(v50, 8u, v49);
        v52 = v51;
        v123 = v51;
        if ( v51 )
          memcpy(v51, v4, v49);
        v133 = v52;
        if ( v52 )
        {
          result = v113;
        }
        else
        {
          result = 14;
          v113 = 14;
        }
      }
      v46 = off_1400A5178;
LABEL_78:
      if ( result )
        goto LABEL_149;
      if ( !v52 )
        goto LABEL_138;
      v53 = 0;
      v130 = 0;
      v54 = 0;
      v125 = 0;
      v131 = 0;
      v55 = -1LL;
      do
        ++v55;
      while ( v52[v55] );
      v56 = 2 * v55 + 2;
      v57 = GetProcessHeap();
      v58 = (wchar_t *)HeapAlloc(v57, 8u, v56);
      v60 = v58;
      if ( v58 )
        memcpy(v58, v52, v56);
      if ( !v60 )
      {
        result = 14;
        v113 = 14;
        v8 = v121;
LABEL_268:
        v4 = String;
        goto LABEL_149;
      }
      for ( j = wcstok(v60, L",", v59); j; j = wcstok(0LL, L",", v61) )
      {
        v63 = 0;
        for ( k = 0; ; k = v63 )
        {
          v64 = v121[1] == v63;
          if ( v121[1] <= v63 )
            break;
          v65 = j;
          v61 = (wchar_t **)(*((_QWORD *)v121 + 1) + 608LL * v63 - (_QWORD)j);
          do
          {
            v66 = *(unsigned __int16 *)((char *)v61 + (_QWORD)v65);
            v67 = *v65 - v66;
            if ( v67 )
              break;
            ++v65;
          }
          while ( v66 );
          if ( !v67 )
          {
            v64 = v121[1] == v63;
            break;
          }
          ++v63;
        }
        if ( v64 )
        {
          v68 = *j - 42;
          if ( *j == 42 )
            v68 = j[1];
          if ( !v68 )
          {
            v53 = 1;
            v130 = 1;
          }
        }
        else
        {
          v92 = 608LL * v63;
          v93 = v92 + *((_QWORD *)v121 + 1);
          v94 = 1 << v45;
          v95 = *(_DWORD *)(v93 + 548);
          if ( (v95 & (1 << v45)) != 0 )
          {
            *(_DWORD *)(v93 + 548) = v95 & ~v94;
            v125 = ++v54;
          }
          else
          {
            v111 = *((_QWORD *)v121 + 1);
            v61 = (wchar_t **)&off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 3u )
            {
              sub_1400666F0(
                *((_QWORD *)off_1400A5178 + 2),
                37,
                (unsigned int)&unk_14008B728,
                v93,
                (__int64)off_140082870[v45]);
              v111 = *((_QWORD *)v121 + 1);
            }
            *(_DWORD *)(v111 + v92 + 552) |= v94;
          }
        }
      }
      v69 = GetProcessHeap();
      HeapFree(v69, 0, v60);
      v70 = 0;
      k = 0;
      while ( v70 < v121[1] )
      {
        v71 = *(_DWORD *)(608LL * v70 + *((_QWORD *)v121 + 1) + 548);
        if ( _bittest(&v71, v45) )
          v131 = ++v17;
        k = ++v70;
      }
      if ( v53 )
      {
        v54 += v17;
        v125 = v54;
      }
      else if ( v17
             && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
             && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
             && *((_BYTE *)off_1400A5178 + 25) >= 3u )
      {
        sub_140064DB0(
          *((_QWORD *)off_1400A5178 + 2),
          38,
          (unsigned int)&unk_14008B728,
          (unsigned int)off_140082870[v45],
          v17);
      }
      v72 = GetProcessHeap();
      v73 = HeapAlloc(v72, 8u, 8 * v54);
      v8 = v121;
      *(_QWORD *)(*((_QWORD *)v121 + 3) + 16LL * v45 + 8) = v73;
      v75 = *((_QWORD *)v8 + 3);
      if ( !*(_QWORD *)(v75 + 16LL * v45 + 8) )
      {
        result = 14;
        v113 = 14;
        goto LABEL_268;
      }
      v17 = 0;
      *(_DWORD *)(v75 + 16LL * v45) = 0;
      for ( m = wcstok(v123, L",", v74); ; m = wcstok(0LL, L",", v76) )
      {
        if ( !m )
        {
          v91 = *(_DWORD *)(*((_QWORD *)v8 + 3) + 16LL * v45);
          if ( v54 == v91 )
            goto LABEL_136;
          v46 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 44LL, &unk_14008B728, v54, v91);
LABEL_136:
            v46 = off_1400A5178;
          }
          result = v113;
LABEL_138:
          i = ++v45;
          v4 = String;
          goto LABEL_64;
        }
        v78 = 0;
        for ( k = 0; ; k = v78 )
        {
          v79 = v8[1] == v78;
          if ( v8[1] <= v78 )
            break;
          v80 = m;
          v76 = (wchar_t **)(*((_QWORD *)v8 + 1) + 608LL * v78 - (_QWORD)m);
          do
          {
            v81 = *(unsigned __int16 *)((char *)v76 + (_QWORD)v80);
            v82 = *v80 - v81;
            if ( v82 )
              break;
            ++v80;
          }
          while ( v81 );
          if ( !v82 )
          {
            v79 = v8[1] == v78;
            break;
          }
          ++v78;
        }
        if ( v79 )
        {
          v83 = *m - 42;
          if ( *m == 42 )
            v83 = m[1];
          if ( v83 )
          {
            v96 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 3u )
            {
              v97 = 41LL;
              v89 = m;
LABEL_286:
              sub_140055C64(v96[2], v97, &unk_14008B728, v89);
              continue;
            }
          }
          else
          {
            for ( n = 0; ; ++n )
            {
              k = n;
              if ( n >= v8[1] )
                break;
              v85 = 608LL * n;
              v86 = v85 + *((_QWORD *)v8 + 1);
              v87 = *(_DWORD *)(v86 + 548);
              if ( _bittest(&v87, v45) )
              {
                v76 = (wchar_t **)(2LL * v45);
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 3) + 16LL * v45 + 8)
                          + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v8 + 3) + 16LL * v45))++) = v86;
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 5u )
                {
                  sub_140064DB0(
                    *((_QWORD *)off_1400A5178 + 2),
                    40,
                    (unsigned int)&unk_14008B728,
                    *((_QWORD *)v8 + 1) + v85,
                    *(_BYTE *)(*((_QWORD *)v8 + 3) + 16LL * v45) - 1);
                }
              }
            }
          }
        }
        else
        {
          v88 = 608LL * v78;
          v89 = (wchar_t *)(v88 + *((_QWORD *)v8 + 1));
          v90 = *((_DWORD *)v89 + 138);
          if ( _bittest(&v90, v45) )
          {
            v96 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              v97 = 43LL;
              goto LABEL_286;
            }
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 3) + 16LL * v45 + 8)
                      + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v8 + 3) + 16LL * v45))++) = v89;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 5u )
            {
              sub_140064DB0(
                *((_QWORD *)off_1400A5178 + 2),
                42,
                (unsigned int)&unk_14008B728,
                v88 + *((_QWORD *)v8 + 1),
                *(_BYTE *)(*((_QWORD *)v8 + 3) + 16LL * v45) - 1);
            }
          }
        }
      }
    }
    v16 = (WCHAR *)&pPassword;
    v114 = (WCHAR *)&pPassword;
    cchName = 34;
    v19 = 608LL * v18;
    v20 = RegEnumKeyExW(phkResult, v18, (LPWSTR)(v19 + *((_QWORD *)v8 + 1)), &cchName, 0LL, 0LL, 0LL, 0LL);
    v113 = v20;
    if ( v20 == 234 || !v20 )
      break;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 22LL, &unk_14008B728, v20);
    }
    v17 = 0;
LABEL_55:
    ++v18;
  }
  v21 = RegOpenKeyExW(phkResult, (LPCWSTR)(v19 + *((_QWORD *)v8 + 1)), 0, 1u, &hKey);
  v113 = v21;
  if ( v21 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 23, (unsigned int)&unk_14008B728, v19 + *((_QWORD *)v8 + 1), v21);
    }
    *(_WORD *)(v19 + *((_QWORD *)v8 + 1)) = 0;
    v17 = 0;
    goto LABEL_55;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B728, v19 + *((_QWORD *)v8 + 1));
  }
  v22 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
  v23 = v22;
  v113 = v22;
  if ( v22 == 2 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 25LL, &unk_14008B728, v19 + *((_QWORD *)v8 + 1));
      goto LABEL_37;
    }
    goto LABEL_38;
  }
  if ( v22 )
  {
    v102 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_38;
    }
    v103 = 28;
    goto LABEL_219;
  }
  if ( Type != 1 )
  {
    if ( Type != 4 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) )
      {
        sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 27LL, &unk_14008B728, v19 + *((_QWORD *)v8 + 1));
      }
      v23 = 1610;
      v113 = 1610;
      goto LABEL_38;
    }
    v22 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)(v19 + *((_QWORD *)v8 + 1) + 548LL), &cchName);
    v23 = v22;
    v113 = v22;
    if ( !v22 )
      goto LABEL_38;
    v102 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_38;
    }
    v103 = 26;
LABEL_219:
    sub_140064DB0(v102[2], v103, (unsigned int)&unk_14008B728, v19 + *((_QWORD *)v8 + 1), v22);
    goto LABEL_37;
  }
  v23 = sub_14000F550(hKey, L"Events");
  v113 = v23;
  v4 = String;
  if ( !v23 )
  {
    v24 = 0;
    v128 = 0;
    for ( ii = wcstok(String, L",", 0LL); ii; ii = wcstok(0LL, L",", v25) )
    {
      v27 = 0;
      for ( jj = 0; ; jj = v27 )
      {
        v28 = v27 == 14;
        if ( v27 >= 0xE )
          break;
        v29 = ii;
        v25 = (wchar_t **)((char *)off_140082870[v27] - (char *)ii);
        do
        {
          v30 = *(unsigned __int16 *)((char *)v25 + (_QWORD)v29);
          v31 = *v29 - v30;
          if ( v31 )
            break;
          ++v29;
        }
        while ( v30 );
        if ( !v31 )
        {
          v24 |= 1 << v27;
          v128 = v24;
          v28 = v27 == 14;
          break;
        }
        ++v27;
      }
      if ( v28
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 92LL, &unk_14008B728, ii);
      }
    }
    *(_DWORD *)(608LL * v18 + *((_QWORD *)v8 + 1) + 548) = v24;
LABEL_37:
    v23 = v113;
  }
LABEL_38:
  if ( v23 || (v32 = v19 + *((_QWORD *)v8 + 1), !*(_DWORD *)(v32 + 548)) )
  {
    v42 = 608LL * v18;
    v17 = 0;
    *(_WORD *)(v42 + *((_QWORD *)v8 + 1)) = 0;
    *(_DWORD *)(*((_QWORD *)v8 + 1) + v42 + 548) = 0;
    RegCloseKey(hKey);
    hKey = 0LL;
    goto LABEL_54;
  }
  if ( !wcsicmp((const wchar_t *)v32, L"TermSrv") || !wcsicmp((const wchar_t *)(v19 + *((_QWORD *)v8 + 1)), L"Profiles") )
    *(_DWORD *)(v19 + *((_QWORD *)v8 + 1) + 596) = 1;
  if ( !wcsicmp((const wchar_t *)(v19 + *((_QWORD *)v8 + 1)), L"GPClient") )
  {
    *(_DWORD *)(v19 + *((_QWORD *)v8 + 1) + 600) = 1;
    *(_DWORD *)(v19 + *((_QWORD *)v8 + 1) + 596) = 1;
  }
  v33 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
  v35 = v33;
  v113 = v33;
  if ( v33 == 2 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) )
    {
      v104 = v19 + *((_QWORD *)v8 + 1);
      v105 = &unk_1400957EC;
      if ( !*(_DWORD *)(v104 + 596) )
        v105 = &unk_1400957F0;
      sub_1400778B0(*((_QWORD *)off_1400A5178 + 2), (unsigned int)&unk_1400957F0, v34, v104, (__int64)v105);
    }
    goto LABEL_229;
  }
  if ( v33 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) )
    {
      v106 = v19 + *((_QWORD *)v8 + 1);
      v107 = &unk_1400957EC;
      if ( !*(_DWORD *)(v106 + 596) )
        v107 = &unk_1400957F0;
      sub_1400777F0(
        *((_QWORD *)off_1400A5178 + 2),
        (_DWORD)off_1400A5178,
        (unsigned int)&unk_1400957F0,
        v106,
        v35,
        (__int64)v107);
    }
    goto LABEL_229;
  }
  if ( Type != 1 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) )
    {
      v109 = v19 + *((_QWORD *)v8 + 1);
      v110 = &unk_1400957EC;
      if ( !*(_DWORD *)(v109 + 596) )
        v110 = &unk_1400957F0;
      sub_140077958(*((_QWORD *)off_1400A5178 + 2), v109, (unsigned int)&unk_1400957F0, Type, v109, (__int64)v110);
    }
LABEL_229:
    v108 = *((_QWORD *)v8 + 1);
    if ( !*(_DWORD *)(v19 + v108 + 596) )
    {
      *(_WORD *)(v108 + 608LL * v18) = 0;
      *(_DWORD *)(v19 + *((_QWORD *)v8 + 1) + 548) = 0;
      RegCloseKey(hKey);
      v17 = 0;
      hKey = 0LL;
      goto LABEL_54;
    }
    v16 = (WCHAR *)(v108 + 608LL * v18);
    v114 = v16;
    result = 1610;
LABEL_232:
    v113 = result;
    v2 = v120;
    goto LABEL_291;
  }
  v113 = sub_14000F550(hKey, L"ServiceName");
  v4 = String;
  if ( v113 )
    goto LABEL_53;
  v36 = -1LL;
  do
    ++v36;
  while ( String[v36] );
  v37 = 2 * v36 + 2;
  v38 = GetProcessHeap();
  v39 = HeapAlloc(v38, 8u, v37);
  v40 = v39;
  if ( v39 )
    memcpy(v39, v4, v37);
  *(_QWORD *)(v19 + *((_QWORD *)v8 + 1) + 576) = v40;
  v41 = v19 + *((_QWORD *)v8 + 1);
  if ( *(_QWORD *)(v41 + 576) )
  {
LABEL_53:
    v17 = 0;
LABEL_54:
    v16 = v114;
    goto LABEL_55;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 3u )
  {
    sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 30LL, &unk_14008B728, v41);
  }
  result = 14;
  v113 = 14;
LABEL_149:
  v2 = v120;
LABEL_150:
  v16 = v114;
LABEL_291:
  if ( result )
  {
    sub_14002F6B8(1LL, 2147489650LL, 4LL, &v113, 1, v16);
    result = v113;
  }
  if ( v4 )
  {
    v112 = GetProcessHeap();
    HeapFree(v112, 0, v4);
    result = v113;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    result = v113;
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
    result = v113;
  }
  if ( v127 )
  {
    RegCloseKey(v127);
    result = v113;
  }
  if ( result )
  {
    sub_1400286B0(&v121);
    return v113;
  }
  else
  {
    *v2 = v8;
  }
  return result;
}
