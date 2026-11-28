/*
 * XREFs of NotifyLoadConfiguration @ 0x14005A96C
 * Callers:
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400130A8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x14002D14C (WPP_SF_SS_ea_14002D14C.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x140057DF0 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?DuplicateString@@YAPEAGPEBG@Z @ 0x140058ED8 (-DuplicateString@@YAPEAGPEBG@Z.c)
 *     ?ParseEvents@@YAKPEAG@Z @ 0x14005A254 (-ParseEvents@@YAKPEAG@Z.c)
 *     NotifyAllocate @ 0x14005A90C (NotifyAllocate.c)
 *     NotifyFree @ 0x14005A934 (NotifyFree.c)
 *     NotifyReportEvent @ 0x14005BBF0 (NotifyReportEvent.c)
 *     NotifyUnloadConfiguration @ 0x14005BD70 (NotifyUnloadConfiguration.c)
 *     WPP_SF_Sls @ 0x14005C084 (WPP_SF_Sls_ea_14005C084.c)
 *     WPP_SF_Ss @ 0x14005C13C (WPP_SF_Ss_ea_14005C13C.c)
 *     WPP_SF_lSs @ 0x14005C1DC (WPP_SF_lSs.c)
 */

__int64 __fastcall NotifyLoadConfiguration(const wchar_t *a1, DWORD **a2)
{
  const wchar_t *v2; // r12
  WCHAR *v3; // r15
  BOOL v4; // esi
  PTP_TIMER *v5; // rax
  DWORD *v6; // rdi
  NTSTATUS v7; // eax
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  int v10; // eax
  CMachine *v11; // rcx
  LSTATUS InfoKeyW; // eax
  unsigned __int16 v13; // dx
  _DWORD *v14; // rsi
  LPVOID v15; // rax
  CMachine *v16; // rcx
  int v17; // r9d
  unsigned __int16 v18; // dx
  __int64 v19; // rsi
  LSTATUS v20; // eax
  LSTATUS v21; // eax
  int v22; // r8d
  __int64 v23; // rdx
  CMachine *v24; // rcx
  unsigned __int16 v25; // dx
  __int64 v26; // rcx
  LSTATUS v27; // edx
  int v28; // r8d
  __int64 v29; // r9
  const char *v30; // rax
  __int64 v31; // rax
  WCHAR *v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rdx
  const char *v35; // rax
  __int64 v36; // r9
  const char *v37; // rax
  __int64 v38; // rax
  LPVOID v39; // rax
  __int64 v40; // r12
  const wchar_t *v41; // r15
  unsigned __int16 *v42; // rax
  int v43; // r15d
  unsigned __int16 *v44; // rax
  wchar_t **v45; // r8
  wchar_t **i; // r8
  unsigned int j; // ecx
  bool v48; // zf
  wchar_t **v49; // rax
  int v50; // r9d
  int v51; // r10d
  int v52; // ecx
  __int64 v53; // r12
  __int64 v54; // r9
  int v55; // esi
  int v56; // eax
  __int64 v57; // rax
  unsigned int v58; // edx
  int v59; // eax
  wchar_t **v60; // r8
  __int64 v61; // rax
  wchar_t *v62; // r9
  __int64 v63; // r8
  unsigned int k; // ecx
  bool v65; // zf
  wchar_t *v66; // rax
  int v67; // r8d
  int v68; // r10d
  int v69; // ecx
  unsigned int v70; // esi
  __int64 v71; // r9
  int v72; // eax
  CMachine *v73; // rcx
  unsigned __int16 v74; // dx
  int v75; // eax
  unsigned int v77; // [rsp+80h] [rbp-148h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-140h] BYREF
  DWORD cchName; // [rsp+90h] [rbp-138h] BYREF
  DWORD Type; // [rsp+94h] [rbp-134h] BYREF
  int v81; // [rsp+98h] [rbp-130h]
  WCHAR *v82; // [rsp+A0h] [rbp-128h]
  int v83; // [rsp+A8h] [rbp-120h]
  unsigned int v84; // [rsp+ACh] [rbp-11Ch]
  unsigned __int16 *Src; // [rsp+B0h] [rbp-118h] BYREF
  const wchar_t *v86; // [rsp+B8h] [rbp-110h]
  wchar_t *String; // [rsp+C0h] [rbp-108h]
  HKEY phkResult; // [rsp+C8h] [rbp-100h] BYREF
  int v89; // [rsp+D0h] [rbp-F8h]
  HKEY v90; // [rsp+D8h] [rbp-F0h] BYREF
  PTP_TIMER *v91; // [rsp+E0h] [rbp-E8h] BYREF
  int v92; // [rsp+E8h] [rbp-E0h]
  int v93; // [rsp+ECh] [rbp-DCh]
  unsigned __int16 *v94; // [rsp+F0h] [rbp-D8h]
  unsigned __int16 *v95; // [rsp+F8h] [rbp-D0h] BYREF
  DWORD **v96; // [rsp+100h] [rbp-C8h]
  DWORD **v97; // [rsp+108h] [rbp-C0h]
  WCHAR SubKey[56]; // [rsp+110h] [rbp-B8h] BYREF

  v96 = a2;
  v2 = a1;
  v86 = a1;
  v97 = a2;
  v77 = 160;
  hKey = 0LL;
  phkResult = 0LL;
  v90 = 0LL;
  Src = 0LL;
  String = 0LL;
  v3 = (WCHAR *)&pPassword;
  v82 = (WCHAR *)&pPassword;
  v4 = a1 != 0LL;
  v5 = (PTP_TIMER *)NotifyAllocate(0x58u);
  v6 = (DWORD *)v5;
  v91 = v5;
  if ( !v5 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, 88);
    }
LABEL_6:
    v77 = 14;
    goto LABEL_258;
  }
  *(_DWORD *)v5 = 88;
  v5[10] = 0LL;
  v7 = TpAllocTimer(v5 + 10, (PTP_TIMER_CALLBACK)HungSubscriberWarningCallback, v5, 0LL);
  if ( v7 < 0
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, v7);
  }
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications", 0, 1u, &hKey);
  v77 = v8;
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        v8);
    }
    v3 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
LABEL_18:
    v82 = v3;
    goto LABEL_258;
  }
  v9 = RegOpenKeyExW(hKey, L"Components", 0, 9u, &phkResult);
  v77 = v9;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        v9);
    }
    v3 = (WCHAR *)L"Components";
    goto LABEL_18;
  }
  while ( 1 )
  {
    if ( !v2 )
    {
      v4 = 0;
      v93 = 0;
      v2 = L"Default";
      v86 = L"Default";
    }
    v10 = StringCchPrintfW((unsigned __int16 *)SubKey, 0x40uLL, (size_t *)L"%s\\%s", L"Configurations", v2);
    v2 = 0LL;
    if ( v10 < 0 )
    {
      v77 = (unsigned __int16)v10;
      goto LABEL_258;
    }
    v77 = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v90);
    if ( v77 != 2 )
      break;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        (const wchar_t *)SubKey);
      v11 = WPP_GLOBAL_Control;
    }
    if ( !v4 )
      goto LABEL_37;
    v86 = 0LL;
  }
  v11 = WPP_GLOBAL_Control;
LABEL_37:
  InfoKeyW = v77;
  if ( v77 )
  {
    if ( v11 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 1) == 0 || !*((_BYTE *)v11 + 25) )
      goto LABEL_43;
    v13 = 19;
LABEL_42:
    WPP_SF_d(*((_QWORD *)v11 + 2), v13, (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, InfoKeyW);
LABEL_43:
    v3 = SubKey;
    v82 = SubKey;
    goto LABEL_258;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v14 = v6 + 1;
  InfoKeyW = RegQueryInfoKeyW(phkResult, 0LL, 0LL, 0LL, v6 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v77 = InfoKeyW;
  if ( InfoKeyW )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_43;
    }
    v13 = 20;
    goto LABEL_42;
  }
  v15 = NotifyAllocate(608 * *v14);
  *((_QWORD *)v6 + 1) = v15;
  if ( !v15 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v17 = 608 * *v14;
      v18 = 21;
      goto LABEL_54;
    }
    goto LABEL_55;
  }
  v3 = (WCHAR *)&pPassword;
  v82 = (WCHAR *)&pPassword;
  while ( 1 )
  {
    v84 = (unsigned int)v2;
    if ( (unsigned int)v2 >= *v14 )
      break;
    v3 = (WCHAR *)&pPassword;
    v82 = (WCHAR *)&pPassword;
    cchName = 34;
    v19 = 608LL * (unsigned int)v2;
    v20 = RegEnumKeyExW(phkResult, (DWORD)v2, (LPWSTR)(v19 + *((_QWORD *)v6 + 1)), &cchName, 0LL, 0LL, 0LL, 0LL);
    v77 = v20;
    if ( v20 != 234 && v20 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          v20);
      }
      goto LABEL_143;
    }
    v77 = RegOpenKeyExW(phkResult, (LPCWSTR)(v19 + *((_QWORD *)v6 + 1)), 0, 1u, &hKey);
    if ( v77 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x17u,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (const wchar_t *)(v19 + *((_QWORD *)v6 + 1)));
      }
      *(_WORD *)(v19 + *((_QWORD *)v6 + 1)) = 0;
      goto LABEL_143;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        (const wchar_t *)(v19 + *((_QWORD *)v6 + 1)));
    }
    v21 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
    v22 = v21;
    v77 = v21;
    if ( v21 == 2 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (const wchar_t *)(v19 + *((_QWORD *)v6 + 1)));
        goto LABEL_100;
      }
    }
    else if ( v21 )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v25 = 28;
LABEL_99:
        WPP_SF_SD(
          *((_QWORD *)v24 + 2),
          v25,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (const wchar_t *)(v19 + *((_QWORD *)v6 + 1)));
LABEL_100:
        v22 = v77;
      }
    }
    else if ( Type == 1 )
    {
      v22 = AllocAndRegQuery(hKey, L"Events", &Src, &cchName);
      v77 = v22;
      if ( !v22 )
      {
        *(_DWORD *)(*((_QWORD *)v6 + 1) + v19 + 548) = ParseEvents(Src, v23, 0LL);
        goto LABEL_100;
      }
    }
    else if ( Type == 4 )
    {
      v22 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)(v19 + *((_QWORD *)v6 + 1) + 548LL), &cchName);
      v77 = v22;
      if ( v22 )
      {
        v24 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v25 = 26;
          goto LABEL_99;
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (const wchar_t *)(v19 + *((_QWORD *)v6 + 1)));
      }
      v22 = 1610;
      v77 = 1610;
    }
    if ( v22 || (v26 = v19 + *((_QWORD *)v6 + 1), !*(_DWORD *)(v26 + 548)) )
    {
      *(_WORD *)(v19 + *((_QWORD *)v6 + 1)) = 0;
      *(_DWORD *)(*((_QWORD *)v6 + 1) + v19 + 548) = 0;
      RegCloseKey(hKey);
      hKey = 0LL;
    }
    else
    {
      if ( !_wcsicmp((const wchar_t *)v26, L"TermSrv")
        || !_wcsicmp((const wchar_t *)(v19 + *((_QWORD *)v6 + 1)), L"Profiles") )
      {
        *(_DWORD *)(*((_QWORD *)v6 + 1) + v19 + 596) = 1;
      }
      if ( !_wcsicmp((const wchar_t *)(v19 + *((_QWORD *)v6 + 1)), L"GPClient") )
      {
        *(_DWORD *)(*((_QWORD *)v6 + 1) + v19 + 600) = 1;
        *(_DWORD *)(*((_QWORD *)v6 + 1) + v19 + 596) = 1;
      }
      v27 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
      v77 = v27;
      if ( v27 == 2 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v29 = v19 + *((_QWORD *)v6 + 1);
          v30 = "Yes";
          if ( !*(_DWORD *)(v29 + 596) )
            v30 = "No";
          WPP_SF_Ss(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)"No", v28, v29, (__int64)v30);
        }
        v31 = *((_QWORD *)v6 + 1);
        v32 = (WCHAR *)(v31 + 608LL * (unsigned int)v2);
        if ( *(_DWORD *)(v19 + v31 + 596) )
        {
LABEL_116:
          v3 = v32;
          v82 = v32;
          v77 = 1610;
          goto LABEL_258;
        }
        *v32 = 0;
        *(_DWORD *)(*((_QWORD *)v6 + 1) + v19 + 548) = 0;
        goto LABEL_118;
      }
      if ( v27 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v36 = v19 + *((_QWORD *)v6 + 1);
          v37 = "Yes";
          if ( !*(_DWORD *)(v36 + 596) )
            v37 = "No";
          WPP_SF_Sls(*((_QWORD *)WPP_GLOBAL_Control + 2), v27, (unsigned int)"No", v36, v27, (__int64)v37);
        }
        goto LABEL_140;
      }
      if ( Type != 1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v34 = v19 + *((_QWORD *)v6 + 1);
          v35 = "Yes";
          if ( !*(_DWORD *)(v34 + 596) )
            v35 = "No";
          WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v34, (unsigned int)"No", Type, v34, (__int64)v35);
        }
LABEL_140:
        v38 = *((_QWORD *)v6 + 1);
        v32 = (WCHAR *)(v38 + 608LL * (unsigned int)v2);
        if ( *(_DWORD *)(v19 + v38 + 596) )
          goto LABEL_116;
        *v32 = 0;
        *(_DWORD *)(*((_QWORD *)v6 + 1) + v19 + 548) = 0;
LABEL_118:
        RegCloseKey(hKey);
        hKey = 0LL;
        goto LABEL_143;
      }
      v77 = AllocAndRegQuery(hKey, L"ServiceName", &Src, &cchName);
      if ( !v77 )
      {
        *(_QWORD *)(*((_QWORD *)v6 + 1) + v19 + 576) = DuplicateString(Src);
        v33 = v19 + *((_QWORD *)v6 + 1);
        if ( !*(_QWORD *)(v33 + 576) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Eu,
              (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
              (const wchar_t *)v33);
          }
          goto LABEL_6;
        }
      }
    }
LABEL_143:
    LODWORD(v2) = (_DWORD)v2 + 1;
    v14 = v6 + 1;
  }
  v6[4] = 14;
  v39 = NotifyAllocate(0xE0u);
  *((_QWORD *)v6 + 3) = v39;
  LODWORD(v40) = 0;
  if ( !v39 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v17 = 16 * v6[4];
      v18 = 33;
LABEL_54:
      WPP_SF_d(*((_QWORD *)v16 + 2), v18, (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, v17);
    }
LABEL_55:
    v77 = 14;
    goto LABEL_258;
  }
  v82 = (WCHAR *)&pPassword;
  while ( 2 )
  {
    v84 = v40;
    if ( (unsigned int)v40 < v6[4] )
    {
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      {
        v41 = v86;
      }
      else
      {
        v41 = v86;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x22u,
            (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
            v86,
            (__int64)off_14006F8D0[(unsigned int)v40]);
      }
      v77 = RegQueryValueExW(v90, (LPCWSTR)off_14006F8D0[(unsigned int)v40], 0LL, &Type, 0LL, &cchName);
      if ( v77 == 2 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x23u,
            (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
            off_14006F8D0[(unsigned int)v40],
            (__int64)v41);
        }
        v42 = 0LL;
        String = 0LL;
        v94 = 0LL;
        v77 = 0;
        goto LABEL_173;
      }
      if ( !v77 )
      {
        if ( Type == 1 )
        {
          v77 = AllocAndRegQuery(v90, (LPCWSTR)off_14006F8D0[(unsigned int)v40], &Src, &cchName);
          if ( !v77 )
          {
            v42 = DuplicateString(Src);
            String = v42;
            v94 = v42;
            if ( !v42 )
              v77 = 14;
LABEL_173:
            if ( v77 )
              break;
            if ( !v42 )
              goto LABEL_256;
            v89 = 0;
            v83 = 0;
            v43 = 0;
            v92 = 0;
            v44 = DuplicateString(v42);
            v95 = v44;
            if ( !v44 )
            {
              v77 = 14;
              v3 = v82;
              goto LABEL_258;
            }
            for ( i = (wchar_t **)wcstok(v44, L",", v45); i; i = (wchar_t **)wcstok(0LL, L",", i) )
            {
              for ( j = 0; ; ++j )
              {
                v81 = j;
                v48 = v6[1] == j;
                if ( v6[1] <= j )
                  break;
                v49 = i;
                do
                {
                  v50 = *(unsigned __int16 *)((char *)v49 + *((_QWORD *)v6 + 1) + 608LL * j - (_QWORD)i);
                  v51 = *(unsigned __int16 *)v49 - v50;
                  if ( v51 )
                    break;
                  v49 = (wchar_t **)((char *)v49 + 2);
                }
                while ( v50 );
                if ( !v51 )
                {
                  v48 = v6[1] == j;
                  break;
                }
              }
              if ( v48 )
              {
                v52 = *(unsigned __int16 *)i - asc_14007E318[0];
                if ( !v52 )
                  v52 = *((unsigned __int16 *)i + 1) - asc_14007E318[1];
                if ( !v52 )
                  v89 = 1;
              }
              else
              {
                v53 = 608LL * j;
                v54 = v53 + *((_QWORD *)v6 + 1);
                i = (wchar_t **)v84;
                v55 = 1 << v84;
                v56 = *(_DWORD *)(v54 + 548);
                if ( (v56 & (1 << v84)) != 0 )
                {
                  *(_DWORD *)(v54 + 548) = v56 & ~v55;
                  ++v83;
                }
                else
                {
                  v57 = *((_QWORD *)v6 + 1);
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                  {
                    WPP_SF_SS(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x25u,
                      (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                      (const wchar_t *)v54,
                      (__int64)off_14006F8D0[v84]);
                    v57 = *((_QWORD *)v6 + 1);
                  }
                  *(_DWORD *)(v57 + v53 + 552) |= v55;
                }
              }
            }
            NotifyFree((void **)&v95);
            v58 = 0;
            v40 = v84;
            while ( 1 )
            {
              v81 = v58;
              if ( v58 >= v6[1] )
                break;
              v59 = *(_DWORD *)(608LL * v58 + *((_QWORD *)v6 + 1) + 548);
              if ( _bittest(&v59, v84) )
                v92 = ++v43;
              ++v58;
            }
            if ( v89 )
            {
              v83 += v43;
            }
            else if ( v43
                   && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_SD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x26u,
                (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                off_14006F8D0[v84]);
            }
            *(_QWORD *)(*((_QWORD *)v6 + 3) + 16 * v40 + 8) = NotifyAllocate(8 * v83);
            v61 = *((_QWORD *)v6 + 3);
            if ( !*(_QWORD *)(v61 + 16 * v40 + 8) )
            {
              v77 = 14;
              break;
            }
            *(_DWORD *)(v61 + 16 * v40) = 0;
            v62 = wcstok(String, L",", v60);
LABEL_215:
            v63 = 0LL;
            if ( !v62 )
            {
              if ( v83 != *(_DWORD *)(*((_QWORD *)v6 + 3) + 16 * v40)
                && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x2Cu,
                  (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                  v83);
              }
LABEL_256:
              LODWORD(v40) = v40 + 1;
              continue;
            }
            for ( k = 0; ; ++k )
            {
              v81 = k;
              v65 = v6[1] == k;
              if ( v6[1] <= k )
                break;
              v66 = v62;
              do
              {
                v67 = *(wchar_t *)((char *)v66 + *((_QWORD *)v6 + 1) + 608LL * k - (_QWORD)v62);
                v68 = *v66 - v67;
                if ( v68 )
                  break;
                ++v66;
              }
              while ( v67 );
              v63 = 0LL;
              if ( !v68 )
              {
                v65 = v6[1] == k;
                break;
              }
            }
            if ( v65 )
            {
              v69 = *v62 - asc_14007E318[0];
              if ( !v69 )
                v69 = v62[1] - asc_14007E318[1];
              if ( !v69 )
              {
                v70 = 0;
                v81 = 0;
                while ( v70 < v6[1] )
                {
                  v71 = 608LL * v70;
                  v63 = v71 + *((_QWORD *)v6 + 1);
                  v72 = *(_DWORD *)(v63 + 548);
                  if ( _bittest(&v72, v40) )
                  {
                    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 3) + 16 * v40 + 8)
                              + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v6 + 3) + 16 * v40))++) = v63;
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                    {
                      WPP_SF_SD(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        0x28u,
                        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                        (const wchar_t *)(*((_QWORD *)v6 + 1) + v71));
                    }
                  }
                  v81 = ++v70;
                }
                goto LABEL_250;
              }
              v73 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                v74 = 41;
                goto LABEL_249;
              }
            }
            else
            {
              v62 = (wchar_t *)(608LL * k + *((_QWORD *)v6 + 1));
              v75 = *((_DWORD *)v62 + 138);
              if ( !_bittest(&v75, v40) )
              {
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 3) + 16 * v40 + 8)
                          + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v6 + 3) + 16 * v40))++) = v62;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_SD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x2Au,
                    (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                    (const wchar_t *)(608LL * k + *((_QWORD *)v6 + 1)));
                }
                goto LABEL_250;
              }
              v73 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                v74 = 43;
LABEL_249:
                WPP_SF_S(*((_QWORD *)v73 + 2), v74, (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, v62);
              }
            }
LABEL_250:
            v62 = wcstok(0LL, L",", (wchar_t **)v63);
            goto LABEL_215;
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_SS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x24u,
              (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
              off_14006F8D0[(unsigned int)v40],
              (__int64)v41);
          }
          v77 = 1610;
        }
      }
      v42 = String;
      goto LABEL_173;
    }
    break;
  }
  v3 = v82;
LABEL_258:
  if ( v77 )
    NotifyReportEvent(1LL, 2147489650LL, 4LL, &v77, 1, v3);
  if ( Src )
    NotifyFree((void **)&Src);
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v90 )
    RegCloseKey(v90);
  if ( v77 )
    NotifyUnloadConfiguration(&v91);
  else
    *v96 = v6;
  return v77;
}
