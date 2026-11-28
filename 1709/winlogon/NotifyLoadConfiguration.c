/*
 * XREFs of NotifyLoadConfiguration @ 0x14000A2F0
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400205A0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140049280 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x140008420 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x14000B910 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     NotifyUnloadConfiguration @ 0x14002B740 (NotifyUnloadConfiguration.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memcpy_0 @ 0x140034CD6 (memcpy_0.c)
 *     WPP_SF_S @ 0x14004FC80 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_SD @ 0x14005BD14 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x14005E144 (WPP_SF_SS_ea_14005E144.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 *     NotifyReportEvent @ 0x14006C98C (NotifyReportEvent.c)
 *     WPP_SF_Sls @ 0x14006CD0C (WPP_SF_Sls_ea_14006CD0C.c)
 *     WPP_SF_Ss @ 0x14006CDC4 (WPP_SF_Ss_ea_14006CDC4.c)
 *     WPP_SF_lSs @ 0x14006CE64 (WPP_SF_lSs.c)
 */

unsigned __int32 __fastcall NotifyLoadConfiguration(const wchar_t *a1, DWORD **a2)
{
  DWORD **v2; // r14
  const wchar_t *v3; // rsi
  wchar_t *v4; // r13
  WCHAR *v5; // rdi
  BOOL v6; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v8; // rax
  DWORD *v9; // r15
  NTSTATUS v10; // eax
  unsigned __int32 result; // eax
  CSession *v12; // rcx
  _DWORD *v13; // rdi
  unsigned int v14; // ebx
  HANDLE v15; // rax
  LPVOID v16; // rax
  DWORD v17; // esi
  __int64 v18; // r14
  unsigned __int32 v19; // eax
  LSTATUS v20; // eax
  int v21; // ebx
  LSTATUS v22; // eax
  unsigned int v23; // r8d
  wchar_t **v24; // r8
  wchar_t *ii; // r10
  unsigned int v26; // r9d
  bool v27; // zf
  wchar_t *v28; // rcx
  int v29; // eax
  int v30; // edx
  __int64 v31; // rcx
  LSTATUS v32; // eax
  int v33; // r8d
  char v34; // cl
  __int64 v35; // rax
  unsigned int v36; // edi
  HANDLE v37; // rax
  void *v38; // rax
  void *v39; // rbx
  __int64 v40; // r9
  HANDLE v41; // rax
  LPVOID v42; // rax
  int v43; // r14d
  unsigned int v44; // r12d
  CSession *v45; // rcx
  LPCWSTR *v46; // rbx
  __int64 v47; // rax
  unsigned int v48; // ebx
  HANDLE v49; // rax
  wchar_t *v50; // rax
  wchar_t *v51; // rdi
  int v52; // r15d
  unsigned int v53; // r13d
  __int64 v54; // rax
  unsigned int v55; // ebx
  HANDLE v56; // rax
  wchar_t *v57; // rax
  wchar_t **v58; // r8
  wchar_t *v59; // rsi
  wchar_t **v60; // r8
  wchar_t *j; // r10
  unsigned int v62; // r9d
  DWORD *v63; // r11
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
  wchar_t *k; // r10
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
  __int64 v91; // r8
  __int64 v92; // rdi
  __int64 v93; // r9
  int v94; // ebx
  int v95; // eax
  CSession *v96; // rcx
  __int64 v97; // rdx
  CSession *v98; // rcx
  int v99; // edx
  __int64 v100; // r9
  const char *v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rdx
  const char *v104; // rax
  __int64 v105; // r9
  const char *v106; // rax
  __int64 v107; // rdx
  HANDLE v108; // rax
  unsigned int v109; // [rsp+80h] [rbp-158h] BYREF
  WCHAR *v110; // [rsp+88h] [rbp-150h]
  HKEY hKey; // [rsp+90h] [rbp-148h] BYREF
  DWORD cchName; // [rsp+98h] [rbp-140h] BYREF
  int m; // [rsp+9Ch] [rbp-13Ch]
  DWORD **v114; // [rsp+A0h] [rbp-138h]
  wchar_t *String; // [rsp+A8h] [rbp-130h] BYREF
  DWORD Type; // [rsp+B0h] [rbp-128h] BYREF
  DWORD *v117; // [rsp+B8h] [rbp-120h] BYREF
  DWORD i; // [rsp+C0h] [rbp-118h]
  wchar_t *v119; // [rsp+C8h] [rbp-110h]
  HKEY phkResult; // [rsp+D0h] [rbp-108h] BYREF
  int v121; // [rsp+D8h] [rbp-100h]
  const wchar_t *v122; // [rsp+E0h] [rbp-F8h]
  HKEY v123; // [rsp+E8h] [rbp-F0h] BYREF
  int v124; // [rsp+F0h] [rbp-E8h]
  unsigned int jj; // [rsp+F4h] [rbp-E4h]
  int v126; // [rsp+F8h] [rbp-E0h]
  int v127; // [rsp+FCh] [rbp-DCh]
  int v128; // [rsp+100h] [rbp-D8h]
  wchar_t *v129; // [rsp+108h] [rbp-D0h]
  DWORD **v130; // [rsp+110h] [rbp-C8h]
  WCHAR SubKey[56]; // [rsp+120h] [rbp-B8h] BYREF

  v2 = a2;
  v114 = a2;
  v3 = a1;
  v122 = a1;
  v130 = a2;
  v109 = 160;
  hKey = 0LL;
  phkResult = 0LL;
  v123 = 0LL;
  v4 = 0LL;
  String = 0LL;
  v119 = 0LL;
  v5 = (WCHAR *)&pPassword;
  v110 = (WCHAR *)&pPassword;
  v6 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v9 = (DWORD *)v8;
  v117 = (DWORD *)v8;
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, 88LL);
    }
    result = 14;
    v109 = 14;
    goto LABEL_294;
  }
  *(_DWORD *)v8 = 88;
  v8[10] = 0LL;
  v10 = TpAllocTimer(v8 + 10, HungSubscriberWarningCallback, v8, 0LL);
  if ( v10 < 0
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15LL,
      &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
      (unsigned int)v10);
  }
  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications",
             0,
             1u,
             &hKey);
  v109 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, result);
      result = v109;
    }
    v5 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    v110 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_145;
  }
  result = RegOpenKeyExW(hKey, L"Components", 0, 9u, &phkResult);
  v109 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, result);
      result = v109;
    }
    v5 = (WCHAR *)L"Components";
    v110 = (WCHAR *)L"Components";
    goto LABEL_145;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v6 = 0;
      v128 = 0;
      v3 = L"Default";
      v122 = L"Default";
    }
    result = StringCchPrintfW((unsigned __int16 *)SubKey, 0x40uLL, L"%s\\%s", L"Configurations", v3);
    if ( (result & 0x80000000) != 0 )
    {
      result = (unsigned __int16)result;
      v109 = (unsigned __int16)result;
      goto LABEL_145;
    }
    result = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v123);
    v109 = result;
    if ( result != 2 )
      break;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, SubKey);
      result = v109;
      v12 = WPP_GLOBAL_Control;
    }
    if ( !v6 )
      goto LABEL_10;
    v3 = 0LL;
    v122 = 0LL;
  }
  v12 = WPP_GLOBAL_Control;
LABEL_10:
  if ( result )
  {
    if ( v12 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v12 + 28) & 1) == 0 || !*((_BYTE *)v12 + 25) )
      goto LABEL_177;
    v97 = 19LL;
    goto LABEL_176;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v13 = v9 + 1;
  result = RegQueryInfoKeyW(phkResult, 0LL, 0LL, 0LL, v9 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v109 = result;
  if ( result )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_177;
    }
    v97 = 20LL;
LABEL_176:
    WPP_SF_D(*((_QWORD *)v12 + 2), v97, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, result);
    result = v109;
LABEL_177:
    v5 = SubKey;
    v110 = SubKey;
    goto LABEL_145;
  }
  v14 = 608 * *v13;
  v15 = GetProcessHeap();
  v16 = HeapAlloc(v15, 8u, v14);
  *((_QWORD *)v9 + 1) = v16;
  if ( !v16 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        21LL,
        &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
        (unsigned int)(608 * *v13));
    }
    goto LABEL_293;
  }
  v5 = (WCHAR *)&pPassword;
  v110 = (WCHAR *)&pPassword;
  v17 = 0;
  for ( i = 0; ; i = v17 )
  {
    if ( v17 >= v9[1] )
    {
      v9[4] = 14;
      v41 = GetProcessHeap();
      v42 = HeapAlloc(v41, 8u, 0xE0uLL);
      *((_QWORD *)v9 + 3) = v42;
      if ( !v42 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            33LL,
            &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
            16 * v9[4]);
        }
        result = 14;
        v109 = 14;
        goto LABEL_145;
      }
      v110 = (WCHAR *)&pPassword;
      v43 = 0;
      v44 = 0;
      i = 0;
      result = v109;
      v45 = WPP_GLOBAL_Control;
LABEL_62:
      if ( v44 >= v9[4] )
        goto LABEL_144;
      if ( v45 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v45 + 28) & 1) != 0 && *((_BYTE *)v45 + 25) >= 5u )
        WPP_SF_SS(
          *((_QWORD *)v45 + 2),
          34,
          (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
          (_DWORD)v122,
          (__int64)off_140074850[v44]);
      v46 = (LPCWSTR *)&off_140074850[v44];
      result = RegQueryValueExW(v123, *v46, 0LL, &Type, 0LL, &cchName);
      v109 = result;
      if ( result == 2 )
      {
        v45 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35,
            (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
            (unsigned int)*v46,
            (__int64)v122);
          v45 = WPP_GLOBAL_Control;
        }
        v51 = 0LL;
        v119 = 0LL;
        v129 = 0LL;
        result = 0;
        v109 = 0;
        goto LABEL_76;
      }
      if ( result )
        goto LABEL_265;
      if ( Type != 1 )
      {
        v45 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            36,
            (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
            (unsigned int)*v46,
            (__int64)v122);
          v45 = WPP_GLOBAL_Control;
        }
        result = 1610;
        v109 = 1610;
        v51 = v119;
        goto LABEL_76;
      }
      result = AllocAndRegQuery(v123, *v46, &String, &cchName);
      v109 = result;
      v4 = String;
      if ( result )
      {
LABEL_265:
        v51 = v119;
      }
      else
      {
        v47 = -1LL;
        do
          ++v47;
        while ( String[v47] );
        v48 = 2 * v47 + 2;
        v49 = GetProcessHeap();
        v50 = (wchar_t *)HeapAlloc(v49, 8u, v48);
        v51 = v50;
        v119 = v50;
        if ( v50 )
          memcpy_0(v50, v4, v48);
        v129 = v51;
        if ( v51 )
        {
          result = v109;
        }
        else
        {
          result = 14;
          v109 = 14;
        }
      }
      v45 = WPP_GLOBAL_Control;
LABEL_76:
      if ( result )
        goto LABEL_144;
      if ( !v51 )
        goto LABEL_135;
      v52 = 0;
      v126 = 0;
      v53 = 0;
      v121 = 0;
      v127 = 0;
      v54 = -1LL;
      do
        ++v54;
      while ( v51[v54] );
      v55 = 2 * v54 + 2;
      v56 = GetProcessHeap();
      v57 = (wchar_t *)HeapAlloc(v56, 8u, v55);
      v59 = v57;
      if ( v57 )
        memcpy_0(v57, v51, v55);
      if ( !v59 )
      {
        result = 14;
        v109 = 14;
        v9 = v117;
        v4 = String;
        goto LABEL_144;
      }
      for ( j = wcstok(v59, L",", v58); j; j = wcstok(0LL, L",", v60) )
      {
        v62 = 0;
        m = 0;
        v63 = v117;
        while ( 1 )
        {
          v64 = v117[1] == v62;
          if ( v117[1] <= v62 )
            break;
          v65 = j;
          v60 = (wchar_t **)(*((_QWORD *)v117 + 1) + 608LL * v62 - (_QWORD)j);
          do
          {
            v66 = *(unsigned __int16 *)((char *)v60 + (_QWORD)v65);
            v67 = *v65 - v66;
            if ( v67 )
              break;
            ++v65;
          }
          while ( v66 );
          if ( !v67 )
          {
            v64 = v117[1] == v62;
            break;
          }
          m = ++v62;
        }
        if ( v64 )
        {
          v68 = *j - asc_140079278[0];
          if ( !v68 )
            v68 = j[1] - asc_140079278[1];
          if ( !v68 )
          {
            v52 = 1;
            v126 = 1;
          }
        }
        else
        {
          v92 = 608LL * v62;
          v93 = v92 + *((_QWORD *)v117 + 1);
          v94 = 1 << v44;
          v95 = *(_DWORD *)(v93 + 548);
          if ( (v95 & (1 << v44)) != 0 )
          {
            *(_DWORD *)(v93 + 548) = v95 & ~v94;
            v121 = ++v53;
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_SS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                37,
                (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
                v93,
                (__int64)off_140074850[v44]);
              v63 = v117;
            }
            *(_DWORD *)(*((_QWORD *)v63 + 1) + v92 + 552) |= v94;
          }
        }
      }
      v69 = GetProcessHeap();
      HeapFree(v69, 0, v59);
      v70 = 0;
      m = 0;
      while ( v70 < v117[1] )
      {
        v71 = *(_DWORD *)(608LL * v70 + *((_QWORD *)v117 + 1) + 548);
        if ( _bittest(&v71, v44) )
          v127 = ++v43;
        m = ++v70;
      }
      if ( v52 )
      {
        v53 += v43;
        v121 = v53;
      }
      else if ( v43
             && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          38,
          (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
          (unsigned int)off_140074850[v44],
          v43);
      }
      v72 = GetProcessHeap();
      v73 = HeapAlloc(v72, 8u, 8 * v53);
      v9 = v117;
      *(_QWORD *)(*((_QWORD *)v117 + 3) + 16LL * v44 + 8) = v73;
      v75 = *((_QWORD *)v9 + 3);
      if ( !*(_QWORD *)(v75 + 16LL * v44 + 8) )
      {
        result = 14;
        v109 = 14;
        v4 = String;
        goto LABEL_144;
      }
      v43 = 0;
      *(_DWORD *)(v75 + 16LL * v44) = 0;
      for ( k = wcstok(v119, L",", v74); ; k = wcstok(0LL, L",", v76) )
      {
        if ( !k )
        {
          v91 = *((_QWORD *)v9 + 3);
          if ( v53 == *(_DWORD *)(v91 + 16LL * v44) )
            goto LABEL_133;
          v45 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              44LL,
              &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
              v53,
              *(_DWORD *)(v91 + 16LL * v44));
LABEL_133:
            v45 = WPP_GLOBAL_Control;
          }
          result = v109;
LABEL_135:
          i = ++v44;
          v4 = String;
          goto LABEL_62;
        }
        v78 = 0;
        for ( m = 0; ; m = v78 )
        {
          v79 = v9[1] == v78;
          if ( v9[1] <= v78 )
            break;
          v80 = k;
          v76 = (wchar_t **)(*((_QWORD *)v9 + 1) + 608LL * v78 - (_QWORD)k);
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
            v79 = v9[1] == v78;
            break;
          }
          ++v78;
        }
        if ( v79 )
        {
          v83 = *k - asc_140079278[0];
          if ( !v83 )
            v83 = k[1] - asc_140079278[1];
          if ( v83 )
          {
            v96 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              v107 = 41LL;
              v89 = k;
LABEL_288:
              WPP_SF_S(*((_QWORD *)v96 + 2), v107, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, v89);
              continue;
            }
          }
          else
          {
            for ( n = 0; ; ++n )
            {
              m = n;
              if ( n >= v9[1] )
                break;
              v85 = 608LL * n;
              v86 = v85 + *((_QWORD *)v9 + 1);
              v87 = *(_DWORD *)(v86 + 548);
              if ( _bittest(&v87, v44) )
              {
                v76 = (wchar_t **)(2LL * v44);
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 3) + 16LL * v44 + 8)
                          + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v9 + 3) + 16LL * v44))++) = v86;
                if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_SD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    40,
                    (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
                    *((_QWORD *)v9 + 1) + v85,
                    *(_BYTE *)(*((_QWORD *)v9 + 3) + 16LL * v44) - 1);
                }
              }
            }
          }
        }
        else
        {
          v88 = 608LL * v78;
          v89 = (wchar_t *)(v88 + *((_QWORD *)v9 + 1));
          v90 = *((_DWORD *)v89 + 138);
          if ( _bittest(&v90, v44) )
          {
            v96 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v107 = 43LL;
              goto LABEL_288;
            }
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 3) + 16LL * v44 + 8)
                      + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v9 + 3) + 16LL * v44))++) = v89;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_SD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                42,
                (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
                v88 + *((_QWORD *)v9 + 1),
                *(_BYTE *)(*((_QWORD *)v9 + 3) + 16LL * v44) - 1);
            }
          }
        }
      }
    }
    v5 = (WCHAR *)&pPassword;
    v110 = (WCHAR *)&pPassword;
    cchName = 34;
    v18 = 608LL * v17;
    v19 = RegEnumKeyExW(phkResult, v17, (LPWSTR)(v18 + *((_QWORD *)v9 + 1)), &cchName, 0LL, 0LL, 0LL, 0LL);
    v109 = v19;
    if ( v19 == 234 || !v19 )
      break;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, v19);
    }
LABEL_54:
    ++v17;
  }
  v20 = RegOpenKeyExW(phkResult, (LPCWSTR)(v18 + *((_QWORD *)v9 + 1)), 0, 1u, &hKey);
  v109 = v20;
  if ( v20 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23,
        (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
        v18 + *((_QWORD *)v9 + 1),
        v20);
    }
    *(_WORD *)(v18 + *((_QWORD *)v9 + 1)) = 0;
    goto LABEL_54;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24LL,
      &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
      v18 + *((_QWORD *)v9 + 1));
  }
  v21 = 0;
  v22 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
  v23 = v22;
  v109 = v22;
  if ( v22 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        25LL,
        &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
        v18 + *((_QWORD *)v9 + 1));
      goto LABEL_37;
    }
    goto LABEL_38;
  }
  if ( v22 )
  {
    v98 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_38;
    }
    v99 = 28;
    goto LABEL_217;
  }
  if ( Type != 1 )
  {
    if ( Type != 4 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          27LL,
          &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
          v18 + *((_QWORD *)v9 + 1));
      }
      v23 = 1610;
      v109 = 1610;
      goto LABEL_38;
    }
    v22 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)(v18 + *((_QWORD *)v9 + 1) + 548LL), &cchName);
    v23 = v22;
    v109 = v22;
    if ( !v22 )
      goto LABEL_38;
    v98 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_38;
    }
    v99 = 26;
LABEL_217:
    WPP_SF_SD(
      *((_QWORD *)v98 + 2),
      v99,
      (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
      v18 + *((_QWORD *)v9 + 1),
      v22);
    goto LABEL_37;
  }
  v23 = AllocAndRegQuery(hKey, L"Events", &String, &cchName);
  v109 = v23;
  v4 = String;
  if ( !v23 )
  {
    v124 = 0;
    for ( ii = wcstok(String, L",", 0LL); ii; ii = wcstok(0LL, L",", v24) )
    {
      v26 = 0;
      for ( jj = 0; ; jj = v26 )
      {
        v27 = v26 == 14;
        if ( v26 >= 0xE )
          break;
        v28 = ii;
        v24 = (wchar_t **)((char *)off_140074850[v26] - (char *)ii);
        do
        {
          v29 = *(unsigned __int16 *)((char *)v24 + (_QWORD)v28);
          v30 = *v28 - v29;
          if ( v30 )
            break;
          ++v28;
        }
        while ( v29 );
        if ( !v30 )
        {
          v21 |= 1 << v26;
          v124 = v21;
          v27 = v26 == 14;
          break;
        }
        ++v26;
      }
      if ( v27
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, ii);
      }
    }
    *(_DWORD *)(608LL * v17 + *((_QWORD *)v9 + 1) + 548) = v21;
LABEL_37:
    v23 = v109;
  }
LABEL_38:
  if ( v23 || (v31 = v18 + *((_QWORD *)v9 + 1), !*(_DWORD *)(v31 + 548)) )
  {
    *(_WORD *)(v18 + *((_QWORD *)v9 + 1)) = 0;
    *(_DWORD *)(v18 + *((_QWORD *)v9 + 1) + 548) = 0;
    RegCloseKey(hKey);
    hKey = 0LL;
LABEL_53:
    v5 = v110;
    goto LABEL_54;
  }
  if ( !_wcsicmp((const wchar_t *)v31, L"TermSrv")
    || !_wcsicmp((const wchar_t *)(v18 + *((_QWORD *)v9 + 1)), L"Profiles") )
  {
    *(_DWORD *)(v18 + *((_QWORD *)v9 + 1) + 596) = 1;
  }
  if ( !_wcsicmp((const wchar_t *)(v18 + *((_QWORD *)v9 + 1)), L"GPClient") )
  {
    *(_DWORD *)(v18 + *((_QWORD *)v9 + 1) + 600) = 1;
    *(_DWORD *)(v18 + *((_QWORD *)v9 + 1) + 596) = 1;
  }
  v32 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
  v34 = v32;
  v109 = v32;
  if ( v32 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v100 = v18 + *((_QWORD *)v9 + 1);
      v101 = "Yes";
      if ( !*(_DWORD *)(v100 + 596) )
        v101 = "No";
      WPP_SF_Ss(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)"No", v33, v100, (__int64)v101);
    }
    v102 = v18 + *((_QWORD *)v9 + 1);
    if ( *(_DWORD *)(v102 + 596) )
    {
      v5 = (WCHAR *)(v18 + *((_QWORD *)v9 + 1));
      v110 = v5;
      result = 1610;
      v109 = 1610;
      goto LABEL_145;
    }
LABEL_226:
    *(_WORD *)v102 = 0;
    *(_DWORD *)(v18 + *((_QWORD *)v9 + 1) + 548) = 0;
    RegCloseKey(hKey);
    hKey = 0LL;
    goto LABEL_53;
  }
  if ( v32 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v105 = v18 + *((_QWORD *)v9 + 1);
      v106 = "Yes";
      if ( !*(_DWORD *)(v105 + 596) )
        v106 = "No";
      WPP_SF_Sls(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"No",
        v105,
        v34,
        (__int64)v106);
    }
    v102 = v18 + *((_QWORD *)v9 + 1);
    if ( *(_DWORD *)(v102 + 596) )
    {
      v5 = (WCHAR *)(v18 + *((_QWORD *)v9 + 1));
      v110 = v5;
      result = 1610;
      v109 = 1610;
      goto LABEL_145;
    }
    goto LABEL_226;
  }
  if ( Type != 1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v103 = v18 + *((_QWORD *)v9 + 1);
      v104 = "Yes";
      if ( !*(_DWORD *)(v103 + 596) )
        v104 = "No";
      WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v103, (unsigned int)"No", Type, v103, (__int64)v104);
    }
    v102 = v18 + *((_QWORD *)v9 + 1);
    if ( *(_DWORD *)(v102 + 596) )
    {
      v5 = (WCHAR *)(v18 + *((_QWORD *)v9 + 1));
      v110 = v5;
      result = 1610;
      v109 = 1610;
      goto LABEL_145;
    }
    goto LABEL_226;
  }
  v109 = AllocAndRegQuery(hKey, L"ServiceName", &String, &cchName);
  v4 = String;
  if ( v109 )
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
  *(_QWORD *)(v18 + *((_QWORD *)v9 + 1) + 576) = v39;
  v40 = v18 + *((_QWORD *)v9 + 1);
  if ( *(_QWORD *)(v40 + 576) )
    goto LABEL_53;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, v40);
  }
LABEL_293:
  result = 14;
  v109 = 14;
LABEL_144:
  v5 = v110;
LABEL_145:
  v2 = v114;
LABEL_294:
  if ( result )
  {
    NotifyReportEvent(1LL, 2147489650LL, 4LL, &v109, 1, v5);
    result = v109;
  }
  if ( v4 )
  {
    v108 = GetProcessHeap();
    HeapFree(v108, 0, v4);
    result = v109;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    result = v109;
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
    result = v109;
  }
  if ( v123 )
  {
    RegCloseKey(v123);
    result = v109;
  }
  if ( result )
  {
    NotifyUnloadConfiguration(&v117);
    return v109;
  }
  else
  {
    *v2 = v9;
  }
  return result;
}
