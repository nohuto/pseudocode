/*
 * XREFs of NotifyLoadConfiguration @ 0x14000A150
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FAE0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14005D810 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x140002F58 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x14000B760 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     NotifyUnloadConfiguration @ 0x140011DA0 (NotifyUnloadConfiguration.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001C140 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     NotifyReportEvent @ 0x140030E28 (NotifyReportEvent.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x140039A2E (memcpy_0.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 *     WPP_SF_SD @ 0x14005E0F0 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x14005E168 (WPP_SF_SS_ea_14005E168.c)
 *     WPP_SF_Ss @ 0x14007DFB8 (WPP_SF_Ss_ea_14007DFB8.c)
 *     WPP_SF_Sls @ 0x140082550 (WPP_SF_Sls_ea_140082550.c)
 *     WPP_SF_lSs @ 0x140082610 (WPP_SF_lSs.c)
 */

unsigned __int32 __fastcall NotifyLoadConfiguration(const WCHAR *a1, DWORD **a2)
{
  DWORD **v2; // rsi
  const WCHAR *v3; // rdi
  wchar_t *v4; // r13
  BOOL v5; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v7; // rax
  DWORD *v8; // r15
  NTSTATUS v9; // eax
  unsigned __int32 result; // eax
  CMachine *v11; // rcx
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
  unsigned int v23; // r8d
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
  char v34; // cl
  __int64 v35; // rax
  unsigned int v36; // edi
  HANDLE v37; // rax
  void *v38; // rax
  void *v39; // rbx
  __int64 v40; // rcx
  HANDLE v41; // rax
  LPVOID v42; // rax
  unsigned int v43; // r12d
  CMachine *v44; // rcx
  LPCWSTR *v45; // rbx
  __int64 v46; // rax
  unsigned int v47; // ebx
  HANDLE v48; // rax
  wchar_t *v49; // rax
  wchar_t *v50; // rdi
  int v51; // r15d
  unsigned int v52; // r13d
  __int64 v53; // rax
  unsigned int v54; // ebx
  HANDLE v55; // rax
  wchar_t *v56; // rax
  wchar_t **v57; // r8
  wchar_t *v58; // rsi
  wchar_t **v59; // r8
  wchar_t *j; // r11
  unsigned int v61; // r9d
  bool v62; // zf
  wchar_t *v63; // rax
  int v64; // ecx
  int v65; // edx
  int v66; // ecx
  HANDLE v67; // rax
  unsigned int v68; // edx
  int v69; // eax
  HANDLE v70; // rax
  LPVOID v71; // rax
  wchar_t **v72; // r8
  __int64 v73; // rcx
  wchar_t **v74; // r8
  wchar_t *m; // r11
  unsigned int v76; // r9d
  bool v77; // zf
  wchar_t *v78; // rax
  int v79; // ecx
  int v80; // edx
  int v81; // ecx
  unsigned int n; // ebx
  __int64 v83; // r9
  __int64 v84; // rdx
  int v85; // eax
  __int64 v86; // r10
  __int64 v87; // r9
  int v88; // eax
  int v89; // r8d
  __int64 v90; // rdi
  __int64 v91; // r9
  int v92; // ebx
  int v93; // eax
  CMachine *v94; // rcx
  __int64 v95; // rdx
  CMachine *v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // r9
  __int64 v99; // rdx
  CMachine *v100; // rcx
  int v101; // edx
  __int64 v102; // r9
  const char *v103; // rax
  __int64 v104; // r9
  const char *v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rdx
  const char *v108; // rax
  __int64 v109; // rax
  HANDLE v110; // rax
  unsigned int v111; // [rsp+80h] [rbp-158h] BYREF
  WCHAR *v112; // [rsp+88h] [rbp-150h]
  HKEY hKey; // [rsp+90h] [rbp-148h] BYREF
  DWORD cchName; // [rsp+98h] [rbp-140h] BYREF
  int k; // [rsp+9Ch] [rbp-13Ch]
  wchar_t *String; // [rsp+A0h] [rbp-138h] BYREF
  DWORD Type; // [rsp+A8h] [rbp-130h] BYREF
  DWORD **v118; // [rsp+B0h] [rbp-128h]
  DWORD *v119; // [rsp+B8h] [rbp-120h] BYREF
  DWORD i; // [rsp+C0h] [rbp-118h]
  wchar_t *v121; // [rsp+C8h] [rbp-110h]
  HKEY phkResult; // [rsp+D0h] [rbp-108h] BYREF
  int v123; // [rsp+D8h] [rbp-100h]
  const WCHAR *v124; // [rsp+E0h] [rbp-F8h]
  HKEY v125; // [rsp+E8h] [rbp-F0h] BYREF
  int v126; // [rsp+F0h] [rbp-E8h]
  unsigned int jj; // [rsp+F4h] [rbp-E4h]
  int v128; // [rsp+F8h] [rbp-E0h]
  int v129; // [rsp+FCh] [rbp-DCh]
  int v130; // [rsp+100h] [rbp-D8h]
  wchar_t *v131; // [rsp+108h] [rbp-D0h]
  DWORD **v132; // [rsp+110h] [rbp-C8h]
  WCHAR SubKey[56]; // [rsp+120h] [rbp-B8h] BYREF

  v2 = a2;
  v118 = a2;
  v3 = a1;
  v124 = a1;
  v132 = a2;
  v111 = 160;
  hKey = 0LL;
  phkResult = 0LL;
  v125 = 0LL;
  v4 = 0LL;
  String = 0LL;
  v121 = 0LL;
  v112 = (WCHAR *)&pPassword;
  v5 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v8 = (DWORD *)v7;
  v119 = (DWORD *)v7;
  if ( !v7 )
  {
    v96 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_156;
    }
    v97 = 14LL;
    v98 = 88LL;
    goto LABEL_155;
  }
  *(_DWORD *)v7 = 88;
  v7[10] = 0LL;
  v9 = TpAllocTimer(v7 + 10, HungSubscriberWarningCallback, v7, 0LL);
  if ( v9 < 0
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15LL,
      &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
      (unsigned int)v9);
  }
  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications",
             0,
             1u,
             &hKey);
  v111 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, result);
      result = v111;
    }
    v16 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    v112 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_291;
  }
  result = RegOpenKeyExW(hKey, L"Components", 0, 9u, &phkResult);
  v111 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, result);
      result = v111;
    }
    v16 = (WCHAR *)L"Components";
    v112 = (WCHAR *)L"Components";
    goto LABEL_291;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v5 = 0;
      v130 = 0;
      v3 = L"Default";
      v124 = L"Default";
    }
    result = StringCchPrintfW((unsigned __int16 *)SubKey, 0x40uLL, L"%s\\%s", L"Configurations", v3);
    if ( (result & 0x80000000) != 0 )
    {
      result = (unsigned __int16)result;
      v111 = (unsigned __int16)result;
      goto LABEL_150;
    }
    result = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v125);
    v111 = result;
    if ( result != 2 )
      break;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
      result = v111;
      v11 = WPP_GLOBAL_Control;
    }
    if ( !v5 )
      goto LABEL_10;
    v3 = 0LL;
    v124 = 0LL;
  }
  v11 = WPP_GLOBAL_Control;
LABEL_10:
  if ( result )
  {
    if ( v11 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 1) == 0 || !*((_BYTE *)v11 + 25) )
      goto LABEL_183;
    v99 = 19LL;
    goto LABEL_182;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v12 = v8 + 1;
  result = RegQueryInfoKeyW(phkResult, 0LL, 0LL, 0LL, v8 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v111 = result;
  if ( result )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_183;
    }
    v99 = 20LL;
LABEL_182:
    WPP_SF_d(*((_QWORD *)v11 + 2), v99, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, result);
    result = v111;
LABEL_183:
    v16 = SubKey;
    v112 = SubKey;
    goto LABEL_291;
  }
  v13 = 608 * *v12;
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, v13);
  *((_QWORD *)v8 + 1) = v15;
  if ( !v15 )
  {
    v96 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_156;
    }
    v98 = (unsigned int)(608 * *v12);
    v97 = 21LL;
LABEL_155:
    WPP_SF_d(*((_QWORD *)v96 + 2), v97, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, v98);
LABEL_156:
    result = 14;
    v111 = 14;
    goto LABEL_150;
  }
  v16 = (WCHAR *)&pPassword;
  v112 = (WCHAR *)&pPassword;
  v17 = 0;
  v18 = 0;
  for ( i = 0; ; i = v18 )
  {
    if ( v18 >= v8[1] )
    {
      v8[4] = 14;
      v41 = GetProcessHeap();
      v42 = HeapAlloc(v41, 8u, 0xE0uLL);
      *((_QWORD *)v8 + 3) = v42;
      if ( !v42 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            33LL,
            &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
            16 * v8[4]);
        }
        result = 14;
        goto LABEL_232;
      }
      v112 = (WCHAR *)&pPassword;
      v43 = 0;
      i = 0;
      result = v111;
      v44 = WPP_GLOBAL_Control;
LABEL_64:
      if ( v43 >= v8[4] )
        goto LABEL_149;
      if ( v44 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v44 + 28) & 1) != 0 && *((_BYTE *)v44 + 25) >= 5u )
        WPP_SF_SS(
          *((_QWORD *)v44 + 2),
          34,
          (unsigned int)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (_DWORD)v124,
          (__int64)off_14008C840[v43]);
      v45 = (LPCWSTR *)&off_14008C840[v43];
      result = RegQueryValueExW(v125, *v45, 0LL, &Type, 0LL, &cchName);
      v111 = result;
      if ( result == 2 )
      {
        v44 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35,
            (unsigned int)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
            (unsigned int)*v45,
            (__int64)v124);
          v44 = WPP_GLOBAL_Control;
        }
        v50 = 0LL;
        v121 = 0LL;
        v131 = 0LL;
        result = 0;
        v111 = 0;
        goto LABEL_78;
      }
      if ( result )
        goto LABEL_266;
      if ( Type != 1 )
      {
        v44 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            36,
            (unsigned int)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
            (unsigned int)*v45,
            (__int64)v124);
          v44 = WPP_GLOBAL_Control;
        }
        result = 1610;
        v111 = 1610;
        v50 = v121;
        goto LABEL_78;
      }
      result = AllocAndRegQuery(v125, *v45, &String, &cchName);
      v111 = result;
      v4 = String;
      if ( result )
      {
LABEL_266:
        v50 = v121;
      }
      else
      {
        v46 = -1LL;
        do
          ++v46;
        while ( String[v46] );
        v47 = 2 * v46 + 2;
        v48 = GetProcessHeap();
        v49 = (wchar_t *)HeapAlloc(v48, 8u, v47);
        v50 = v49;
        v121 = v49;
        if ( v49 )
          memcpy_0(v49, v4, v47);
        v131 = v50;
        if ( v50 )
        {
          result = v111;
        }
        else
        {
          result = 14;
          v111 = 14;
        }
      }
      v44 = WPP_GLOBAL_Control;
LABEL_78:
      if ( result )
        goto LABEL_149;
      if ( !v50 )
        goto LABEL_138;
      v51 = 0;
      v128 = 0;
      v52 = 0;
      v123 = 0;
      v129 = 0;
      v53 = -1LL;
      do
        ++v53;
      while ( v50[v53] );
      v54 = 2 * v53 + 2;
      v55 = GetProcessHeap();
      v56 = (wchar_t *)HeapAlloc(v55, 8u, v54);
      v58 = v56;
      if ( v56 )
        memcpy_0(v56, v50, v54);
      if ( !v58 )
      {
        result = 14;
        v111 = 14;
        v8 = v119;
LABEL_268:
        v4 = String;
        goto LABEL_149;
      }
      for ( j = wcstok(v58, L",", v57); j; j = wcstok(0LL, L",", v59) )
      {
        v61 = 0;
        for ( k = 0; ; k = v61 )
        {
          v62 = v119[1] == v61;
          if ( v119[1] <= v61 )
            break;
          v63 = j;
          v59 = (wchar_t **)(*((_QWORD *)v119 + 1) + 608LL * v61 - (_QWORD)j);
          do
          {
            v64 = *(unsigned __int16 *)((char *)v59 + (_QWORD)v63);
            v65 = *v63 - v64;
            if ( v65 )
              break;
            ++v63;
          }
          while ( v64 );
          if ( !v65 )
          {
            v62 = v119[1] == v61;
            break;
          }
          ++v61;
        }
        if ( v62 )
        {
          v66 = *j - asc_140091F54[0];
          if ( !v66 )
            v66 = j[1] - asc_140091F54[1];
          if ( !v66 )
          {
            v51 = 1;
            v128 = 1;
          }
        }
        else
        {
          v90 = 608LL * v61;
          v91 = v90 + *((_QWORD *)v119 + 1);
          v92 = 1 << v43;
          v93 = *(_DWORD *)(v91 + 548);
          if ( (v93 & (1 << v43)) != 0 )
          {
            *(_DWORD *)(v91 + 548) = v93 & ~v92;
            v123 = ++v52;
          }
          else
          {
            v109 = *((_QWORD *)v119 + 1);
            v59 = (wchar_t **)&WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_SS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                37,
                (unsigned int)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                v91,
                (__int64)off_14008C840[v43]);
              v109 = *((_QWORD *)v119 + 1);
            }
            *(_DWORD *)(v109 + v90 + 552) |= v92;
          }
        }
      }
      v67 = GetProcessHeap();
      HeapFree(v67, 0, v58);
      v68 = 0;
      k = 0;
      while ( v68 < v119[1] )
      {
        v69 = *(_DWORD *)(608LL * v68 + *((_QWORD *)v119 + 1) + 548);
        if ( _bittest(&v69, v43) )
          v129 = ++v17;
        k = ++v68;
      }
      if ( v51 )
      {
        v52 += v17;
        v123 = v52;
      }
      else if ( v17
             && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          38,
          (unsigned int)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (unsigned int)off_14008C840[v43],
          v17);
      }
      v70 = GetProcessHeap();
      v71 = HeapAlloc(v70, 8u, 8 * v52);
      v8 = v119;
      *(_QWORD *)(*((_QWORD *)v119 + 3) + 16LL * v43 + 8) = v71;
      v73 = *((_QWORD *)v8 + 3);
      if ( !*(_QWORD *)(v73 + 16LL * v43 + 8) )
      {
        result = 14;
        v111 = 14;
        goto LABEL_268;
      }
      v17 = 0;
      *(_DWORD *)(v73 + 16LL * v43) = 0;
      for ( m = wcstok(v121, L",", v72); ; m = wcstok(0LL, L",", v74) )
      {
        if ( !m )
        {
          v89 = *(_DWORD *)(*((_QWORD *)v8 + 3) + 16LL * v43);
          if ( v52 == v89 )
            goto LABEL_136;
          v44 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              44LL,
              &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
              v52,
              v89);
LABEL_136:
            v44 = WPP_GLOBAL_Control;
          }
          result = v111;
LABEL_138:
          i = ++v43;
          v4 = String;
          goto LABEL_64;
        }
        v76 = 0;
        for ( k = 0; ; k = v76 )
        {
          v77 = v8[1] == v76;
          if ( v8[1] <= v76 )
            break;
          v78 = m;
          v74 = (wchar_t **)(*((_QWORD *)v8 + 1) + 608LL * v76 - (_QWORD)m);
          do
          {
            v79 = *(unsigned __int16 *)((char *)v74 + (_QWORD)v78);
            v80 = *v78 - v79;
            if ( v80 )
              break;
            ++v78;
          }
          while ( v79 );
          if ( !v80 )
          {
            v77 = v8[1] == v76;
            break;
          }
          ++v76;
        }
        if ( v77 )
        {
          v81 = *m - asc_140091F54[0];
          if ( !v81 )
            v81 = m[1] - asc_140091F54[1];
          if ( v81 )
          {
            v94 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              v95 = 41LL;
LABEL_286:
              WPP_SF_S(*((_QWORD *)v94 + 2), v95, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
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
              v83 = 608LL * n;
              v84 = v83 + *((_QWORD *)v8 + 1);
              v85 = *(_DWORD *)(v84 + 548);
              if ( _bittest(&v85, v43) )
              {
                v74 = (wchar_t **)(2LL * v43);
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 3) + 16LL * v43 + 8)
                          + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v8 + 3) + 16LL * v43))++) = v84;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_SD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    40,
                    (unsigned int)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                    *((_QWORD *)v8 + 1) + v83,
                    *(_BYTE *)(*((_QWORD *)v8 + 3) + 16LL * v43) - 1);
                }
              }
            }
          }
        }
        else
        {
          v86 = 608LL * v76;
          v87 = v86 + *((_QWORD *)v8 + 1);
          v88 = *(_DWORD *)(v87 + 552);
          if ( _bittest(&v88, v43) )
          {
            v94 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v95 = 43LL;
              goto LABEL_286;
            }
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 3) + 16LL * v43 + 8)
                      + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v8 + 3) + 16LL * v43))++) = v87;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_SD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                42,
                (unsigned int)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                v86 + *((_QWORD *)v8 + 1),
                *(_BYTE *)(*((_QWORD *)v8 + 3) + 16LL * v43) - 1);
            }
          }
        }
      }
    }
    v16 = (WCHAR *)&pPassword;
    v112 = (WCHAR *)&pPassword;
    cchName = 34;
    v19 = 608LL * v18;
    v20 = RegEnumKeyExW(phkResult, v18, (LPWSTR)(v19 + *((_QWORD *)v8 + 1)), &cchName, 0LL, 0LL, 0LL, 0LL);
    v111 = v20;
    if ( v20 == 234 || !v20 )
      break;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, v20);
    }
    v17 = 0;
LABEL_55:
    ++v18;
  }
  v21 = RegOpenKeyExW(phkResult, (LPCWSTR)(v19 + *((_QWORD *)v8 + 1)), 0, 1u, &hKey);
  v111 = v21;
  if ( v21 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23,
        (unsigned int)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        v19 + *((_QWORD *)v8 + 1),
        v21);
    }
    *(_WORD *)(v19 + *((_QWORD *)v8 + 1)) = 0;
    v17 = 0;
    goto LABEL_55;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
  }
  v22 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
  v23 = v22;
  v111 = v22;
  if ( v22 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
      goto LABEL_37;
    }
    goto LABEL_38;
  }
  if ( v22 )
  {
    v100 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_38;
    }
    v101 = 28;
    goto LABEL_219;
  }
  if ( Type != 1 )
  {
    if ( Type != 4 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
      }
      v23 = 1610;
      v111 = 1610;
      goto LABEL_38;
    }
    v22 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)(v19 + *((_QWORD *)v8 + 1) + 548LL), &cchName);
    v23 = v22;
    v111 = v22;
    if ( !v22 )
      goto LABEL_38;
    v100 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_38;
    }
    v101 = 26;
LABEL_219:
    WPP_SF_SD(
      *((_QWORD *)v100 + 2),
      v101,
      (unsigned int)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
      v19 + *((_QWORD *)v8 + 1),
      v22);
    goto LABEL_37;
  }
  v23 = AllocAndRegQuery(hKey, L"Events", &String, &cchName);
  v111 = v23;
  v4 = String;
  if ( !v23 )
  {
    v24 = 0;
    v126 = 0;
    for ( ii = wcstok(String, L",", 0LL); ii; ii = wcstok(0LL, L",", v25) )
    {
      v27 = 0;
      for ( jj = 0; ; jj = v27 )
      {
        v28 = v27 == 14;
        if ( v27 >= 0xE )
          break;
        v29 = ii;
        v25 = (wchar_t **)((char *)off_14008C840[v27] - (char *)ii);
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
          v126 = v24;
          v28 = v27 == 14;
          break;
        }
        ++v27;
      }
      if ( v28
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
      }
    }
    *(_DWORD *)(608LL * v18 + *((_QWORD *)v8 + 1) + 548) = v24;
LABEL_37:
    v23 = v111;
  }
LABEL_38:
  if ( v23 || (v32 = v19 + *((_QWORD *)v8 + 1), !*(_DWORD *)(v32 + 548)) )
  {
    v40 = 608LL * v18;
    v17 = 0;
    *(_WORD *)(v40 + *((_QWORD *)v8 + 1)) = 0;
    *(_DWORD *)(*((_QWORD *)v8 + 1) + v40 + 548) = 0;
    RegCloseKey(hKey);
    hKey = 0LL;
    goto LABEL_54;
  }
  if ( !_wcsicmp((const wchar_t *)v32, L"TermSrv")
    || !_wcsicmp((const wchar_t *)(v19 + *((_QWORD *)v8 + 1)), L"Profiles") )
  {
    *(_DWORD *)(*((_QWORD *)v8 + 1) + v19 + 596) = 1;
  }
  if ( !_wcsicmp((const wchar_t *)(v19 + *((_QWORD *)v8 + 1)), L"GPClient") )
  {
    *(_DWORD *)(*((_QWORD *)v8 + 1) + v19 + 600) = 1;
    *(_DWORD *)(*((_QWORD *)v8 + 1) + v19 + 596) = 1;
  }
  v33 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
  v34 = v33;
  v111 = v33;
  if ( v33 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v102 = v19 + *((_QWORD *)v8 + 1);
      v103 = "Yes";
      if ( !*(_DWORD *)(v102 + 596) )
        v103 = "No";
      WPP_SF_Ss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29,
        (unsigned int)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        v102,
        (__int64)v103);
    }
    goto LABEL_229;
  }
  if ( v33 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v104 = v19 + *((_QWORD *)v8 + 1);
      v105 = "Yes";
      if ( !*(_DWORD *)(v104 + 596) )
        v105 = "No";
      WPP_SF_Sls(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"No",
        v104,
        v34,
        (__int64)v105);
    }
    goto LABEL_229;
  }
  if ( Type != 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v107 = v19 + *((_QWORD *)v8 + 1);
      v108 = "Yes";
      if ( !*(_DWORD *)(v107 + 596) )
        v108 = "No";
      WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v107, (unsigned int)"No", Type, v107, (__int64)v108);
    }
LABEL_229:
    v106 = v19 + *((_QWORD *)v8 + 1);
    if ( !*(_DWORD *)(v106 + 596) )
    {
      *(_WORD *)v106 = 0;
      *(_DWORD *)(*((_QWORD *)v8 + 1) + v19 + 548) = 0;
      RegCloseKey(hKey);
      v17 = 0;
      hKey = 0LL;
      goto LABEL_54;
    }
    v16 = (WCHAR *)(v19 + *((_QWORD *)v8 + 1));
    v112 = v16;
    result = 1610;
LABEL_232:
    v111 = result;
    v2 = v118;
    goto LABEL_291;
  }
  v111 = AllocAndRegQuery(hKey, L"ServiceName", &String, &cchName);
  v4 = String;
  if ( v111 )
    goto LABEL_53;
  v35 = -1LL;
  do
    ++v35;
  while ( String[v35] );
  v36 = 2 * v35 + 2;
  v37 = GetProcessHeap();
  v38 = HeapAlloc(v37, 8u, v36);
  v39 = v38;
  if ( v38 )
    memcpy_0(v38, v4, v36);
  *(_QWORD *)(*((_QWORD *)v8 + 1) + v19 + 576) = v39;
  if ( *(_QWORD *)(*((_QWORD *)v8 + 1) + v19 + 576) )
  {
LABEL_53:
    v17 = 0;
LABEL_54:
    v16 = v112;
    goto LABEL_55;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
  }
  result = 14;
  v111 = 14;
LABEL_149:
  v2 = v118;
LABEL_150:
  v16 = v112;
LABEL_291:
  if ( result )
  {
    NotifyReportEvent(1LL, 2147489650LL, 4LL, &v111, 1, v16);
    result = v111;
  }
  if ( v4 )
  {
    v110 = GetProcessHeap();
    HeapFree(v110, 0, v4);
    result = v111;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    result = v111;
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
    result = v111;
  }
  if ( v125 )
  {
    RegCloseKey(v125);
    result = v111;
  }
  if ( result )
  {
    NotifyUnloadConfiguration(&v119);
    return v111;
  }
  else
  {
    *v2 = v8;
  }
  return result;
}
