/*
 * XREFs of sub_14001F2B0 @ 0x14001F2B0
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_14000A1D0 @ 0x14000A1D0 (sub_14000A1D0.c)
 *     sub_140014670 @ 0x140014670 (sub_140014670.c)
 *     sub_1400160C0 @ 0x1400160C0 (sub_1400160C0.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_140057780 @ 0x140057780 (sub_140057780.c)
 *     sub_14005786C @ 0x14005786C (sub_14005786C.c)
 *     sub_14005BF60 @ 0x14005BF60 (sub_14005BF60.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_14005C760 @ 0x14005C760 (sub_14005C760.c)
 *     sub_1400632E0 @ 0x1400632E0 (sub_1400632E0.c)
 *     sub_140063640 @ 0x140063640 (sub_140063640.c)
 * Callees:
 *     sub_14000A0D0 @ 0x14000A0D0 (sub_14000A0D0.c)
 *     sub_140020290 @ 0x140020290 (sub_140020290.c)
 *     sub_140020990 @ 0x140020990 (sub_140020990.c)
 *     sub_140020DE0 @ 0x140020DE0 (sub_140020DE0.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_14002F6B8 @ 0x14002F6B8 (sub_14002F6B8.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_1400666F0 @ 0x1400666F0 (sub_1400666F0.c)
 *     sub_140076CF8 @ 0x140076CF8 (sub_140076CF8.c)
 *     sub_14007726C @ 0x14007726C (sub_14007726C.c)
 *     sub_14007739C @ 0x14007739C (sub_14007739C.c)
 *     sub_1400775E4 @ 0x1400775E4 (sub_1400775E4.c)
 */

__int64 __fastcall sub_14001F2B0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        void (__fastcall *a4)(_QWORD, _WORD *),
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r15
  BOOL v8; // r14d
  unsigned int v9; // r13d
  unsigned int v10; // edi
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rsi
  const wchar_t *v14; // rcx
  _WORD *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  void (__fastcall *v18)(_QWORD, _WORD *); // rdi
  unsigned int v19; // eax
  int v20; // r14d
  __int64 v21; // r13
  int v22; // edi
  _TP_TIMER *v23; // rcx
  unsigned int v24; // eax
  _TP_TIMER *v25; // rcx
  _FILETIME v26; // rcx
  unsigned __int64 v27; // rdx
  _WORD *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned int v31; // ebx
  int v32; // edi
  _WORD *v33; // rdi
  REGHANDLE v34; // r8
  __int64 v35; // rax
  _WORD *v36; // rdi
  __int64 v37; // rax
  _FILETIME v38; // rcx
  unsigned __int64 v39; // rdx
  __int64 v40; // r9
  __int64 v41; // r10
  unsigned int v42; // eax
  DWORD v43; // kr00_4
  unsigned int v44; // eax
  unsigned int v45; // eax
  __int64 v46; // rdx
  int v47; // r8d
  _QWORD *v48; // rcx
  _WORD *v50; // [rsp+30h] [rbp-448h]
  wchar_t *v51; // [rsp+38h] [rbp-440h]
  unsigned int v52; // [rsp+40h] [rbp-438h] BYREF
  int v53; // [rsp+44h] [rbp-434h] BYREF
  unsigned int v54; // [rsp+48h] [rbp-430h] BYREF
  BYTE Data[4]; // [rsp+4Ch] [rbp-42Ch] BYREF
  DWORD cbData; // [rsp+50h] [rbp-428h] BYREF
  unsigned int v57; // [rsp+54h] [rbp-424h]
  HKEY hKey; // [rsp+58h] [rbp-420h] BYREF
  int v59; // [rsp+60h] [rbp-418h]
  int v60; // [rsp+64h] [rbp-414h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-410h] BYREF
  _FILETIME v62; // [rsp+70h] [rbp-408h] BYREF
  unsigned int v63; // [rsp+78h] [rbp-400h] BYREF
  DWORD Type; // [rsp+80h] [rbp-3F8h] BYREF
  int v65; // [rsp+88h] [rbp-3F0h] BYREF
  int v66; // [rsp+90h] [rbp-3E8h] BYREF
  unsigned int v67; // [rsp+98h] [rbp-3E0h] BYREF
  int v68; // [rsp+A0h] [rbp-3D8h] BYREF
  int v69; // [rsp+A8h] [rbp-3D0h]
  int v70; // [rsp+B0h] [rbp-3C8h] BYREF
  unsigned __int64 v71; // [rsp+B8h] [rbp-3C0h] BYREF
  LARGE_INTEGER DueTime; // [rsp+C0h] [rbp-3B8h] BYREF
  void (__fastcall *v73)(_QWORD, _WORD *); // [rsp+C8h] [rbp-3B0h]
  char v74[8]; // [rsp+D0h] [rbp-3A8h] BYREF
  _FILETIME v75; // [rsp+D8h] [rbp-3A0h] BYREF
  __int64 v76; // [rsp+E0h] [rbp-398h]
  __int64 v77; // [rsp+E8h] [rbp-390h]
  _FILETIME v78; // [rsp+F0h] [rbp-388h] BYREF
  _BYTE VersionInformation[284]; // [rsp+100h] [rbp-378h] BYREF
  __int64 v80; // [rsp+220h] [rbp-258h] BYREF
  __int64 v81; // [rsp+228h] [rbp-250h]
  __int64 v82; // [rsp+230h] [rbp-248h]
  const wchar_t *v83; // [rsp+238h] [rbp-240h]
  __int64 v84; // [rsp+240h] [rbp-238h]
  __int64 v85; // [rsp+248h] [rbp-230h]
  _QWORD v86[2]; // [rsp+250h] [rbp-228h] BYREF
  _QWORD v87[2]; // [rsp+260h] [rbp-218h] BYREF
  _QWORD v88[3]; // [rsp+270h] [rbp-208h] BYREF
  int v89; // [rsp+288h] [rbp-1F0h]
  int v90; // [rsp+28Ch] [rbp-1ECh]
  _QWORD v91[3]; // [rsp+290h] [rbp-1E8h] BYREF
  int v92; // [rsp+2A8h] [rbp-1D0h]
  int v93; // [rsp+2ACh] [rbp-1CCh]
  _QWORD v94[3]; // [rsp+2B0h] [rbp-1C8h] BYREF
  int v95; // [rsp+2C8h] [rbp-1B0h]
  int v96; // [rsp+2CCh] [rbp-1ACh]
  _QWORD v97[5]; // [rsp+2D0h] [rbp-1A8h] BYREF
  int v98; // [rsp+2F8h] [rbp-180h]
  int v99; // [rsp+2FCh] [rbp-17Ch]
  _WORD v100[24]; // [rsp+300h] [rbp-178h] BYREF
  _WORD v101[128]; // [rsp+330h] [rbp-148h] BYREF

  v73 = a4;
  v77 = a3;
  v6 = (int)a2;
  v76 = a6;
  v52 = 0;
  v54 = 0;
  v53 = 1;
  v8 = (a2 & 0xFFFFFFFD) == 0;
  v57 = v8;
  if ( !a1 || *(_DWORD *)a1 != 88 || a2 >= *(_DWORD *)(a1 + 16) )
    return 160LL;
  _mm_lfence();
  v63 = a2;
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140088180) )
  {
    v86[0] = &v63;
    v86[1] = 4LL;
    EtwEventWrite(RegHandle, &stru_140088180, 1u, (PEVENT_DATA_DESCRIPTOR)v86);
  }
  if ( (int)v6 <= 3 && (!(_DWORD)v6 || (int)v6 > 1) && !dword_1400AA2B8 )
  {
    memset(VersionInformation, 0, sizeof(VersionInformation));
    dword_1400AA2B8 = 64;
    *(_DWORD *)VersionInformation = 284;
    if ( GetVersionExW((LPOSVERSIONINFOW)VersionInformation) && VersionInformation[282] == 1 )
    {
      v32 = 16;
      dword_1400AA2B8 = 16;
    }
    else
    {
      v32 = 16;
    }
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", 0, 1u, &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"UIVerbosityLevel", 0LL, &Type, Data, &cbData) )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 79LL, &unk_14008B728, *(unsigned int *)Data);
        }
        dword_1400AA2B8 = *(_DWORD *)Data;
      }
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            1u,
            &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"VerboseStatus", 0LL, &Type, Data, &cbData) )
      {
        if ( *(_DWORD *)Data )
          v32 = 64;
        dword_1400AA2B8 = v32;
      }
      RegCloseKey(hKey);
    }
  }
  *(_DWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  v9 = 0;
  v60 = 0;
  v10 = 0;
  v11 = off_1400A5178;
LABEL_12:
  while ( 2 )
  {
    if ( v10 >= *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6) )
    {
      if ( v11 == &off_1400A5178 || (*((_BYTE *)v11 + 28) & 1) == 0 || *((_BYTE *)v11 + 25) < 4u )
      {
        v31 = v54;
      }
      else
      {
        v31 = v54;
        sub_140055C28(v11[2], 88LL, &unk_14008B728, v54);
      }
      v52 = v31;
      goto LABEL_157;
    }
    v80 = 0LL;
    v81 = 0LL;
    v82 = 0LL;
    v83 = 0LL;
    v84 = 0LL;
    v85 = 0LL;
    SystemTimeAsFileTime = 0LL;
    v62 = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    LODWORD(v81) = v6;
    LODWORD(v80) = 1;
    v12 = *(_QWORD *)(a1 + 24);
    v13 = 8LL * v10;
    v14 = *(const wchar_t **)(v13 + *(_QWORD *)(v12 + 16 * v6 + 8));
    if ( !v14 || !*v14 )
      v14 = L"(null)";
    v83 = v14;
    LODWORD(v82) = 2;
    v15 = *(_WORD **)(v13 + *(_QWORD *)(v12 + 16 * v6 + 8));
    v65 = v6;
    if ( !v15 )
      v15 = &unk_14008B080;
    if ( RegHandle && EtwEventEnabled(RegHandle, &stru_1400880F8) )
    {
      v88[0] = &v65;
      v88[1] = 4LL;
      v29 = -1LL;
      do
        ++v29;
      while ( v15[v29] );
      v88[2] = v15;
      v89 = 2 * v29 + 2;
      v90 = 0;
      EtwEventWrite(RegHandle, &stru_1400880F8, 2u, (PEVENT_DATA_DESCRIPTOR)v88);
    }
    v16 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(v13 + *(_QWORD *)(v16 + 16 * v6 + 8));
    *(_DWORD *)(a1 + 72) = -1;
    sub_140020990(a1, *(_QWORD *)(v13 + *(_QWORD *)(v16 + 16 * v6 + 8)));
    v18 = v73;
    if ( v73 && (unsigned int)dword_1400AA2B8 >= 0x20 )
    {
      sub_140076CF8(v17, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v13), v101);
      v18(0LL, v101);
    }
    v19 = sub_140020290(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v13),
            v8,
            &v54,
            &v53,
            a1 + 64,
            v50,
            v51);
    v52 = v19;
    *(_DWORD *)(a1 + 72) = v19;
    if ( !v19 )
    {
      v20 = 0;
      v69 = 0;
      v21 = 8LL * v9;
      while ( 1 )
      {
        v101[0] = 0;
        v22 = 0;
        v59 = 0;
        *(_DWORD *)(a1 + 76) = 0;
        v23 = *(_TP_TIMER **)(a1 + 80);
        if ( v23 )
        {
          DueTime.QuadPart = -600000000LL;
          TpSetTimer(v23, &DueTime, 0, 0);
        }
        v24 = sub_140020DE0(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21),
                v6,
                v77,
                (unsigned int)v101,
                v76);
        v52 = v24;
        v25 = *(_TP_TIMER **)(a1 + 80);
        if ( v25 )
        {
          TpSetTimer(v25, 0LL, 0, 0);
          TpWaitForTimer(*(PTP_TIMER *)(a1 + 80), 1u);
          v24 = v52;
        }
        if ( *(_DWORD *)(a1 + 76) )
        {
          v43 = GetTickCount() - *(_DWORD *)(a1 + 76);
          sub_14007726C(a1, 0LL);
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 3u )
          {
            sub_1400775E4(
              *((_QWORD *)off_1400A5178 + 2),
              12,
              (unsigned int)off_140082870,
              *(_QWORD *)(a1 + 56),
              (__int64)off_140082870[*(int *)(a1 + 48)],
              v43 / 0x3E8);
          }
          v100[0] = 0;
          sub_1400221D0(v100, 20LL, L"%ld", v43 / 0x3E8);
          v51 = off_140082870[*(int *)(a1 + 48)];
          v50 = v100;
          sub_14002F6B8(2LL, 2147489654LL, 4LL, v74, 3, *(_QWORD *)(a1 + 56));
          v24 = v52;
        }
        *(_DWORD *)(a1 + 72) = v24;
        if ( !v24 )
          goto LABEL_30;
        if ( v24 > 0x6BA )
          break;
        if ( v24 == 1722 )
          goto LABEL_86;
        v44 = v24 - 997;
        if ( v44 )
        {
          v45 = v44 - 705;
          if ( !v45 || v45 == 15 )
          {
LABEL_86:
            v53 = 0;
            if ( v20 )
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                sub_140055C64(
                  *((_QWORD *)off_1400A5178 + 2),
                  82LL,
                  &unk_14008B728,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21));
              }
            }
            else
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                sub_140055C64(
                  *((_QWORD *)off_1400A5178 + 2),
                  83LL,
                  &unk_14008B728,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21));
              }
              sub_14000A0D0(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21));
              v42 = sub_140020290(
                      a1,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21),
                      v57,
                      &v54,
                      &v53,
                      a1 + 64,
                      v50,
                      v51);
              v52 = v42;
              *(_DWORD *)(a1 + 72) = v42;
              if ( !v42 )
              {
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 4u )
                {
                  sub_140055C64(
                    *((_QWORD *)off_1400A5178 + 2),
                    84LL,
                    &unk_14008B728,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21));
                }
                v22 = 1;
                v59 = 1;
              }
              v20 = 1;
              v69 = 1;
            }
            goto LABEL_30;
          }
LABEL_118:
          v53 = 0;
LABEL_30:
          if ( !v22 )
          {
            v26 = v62;
            if ( !*(_QWORD *)&v62 )
            {
              GetSystemTimeAsFileTime(&v78);
              v26 = v78;
            }
            v27 = (*(_QWORD *)&v26 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
            v71 = v27;
            if ( v27 > 0x7FFFFFFF )
              LODWORD(v27) = 0x7FFFFFFF;
            LODWORD(v85) = v27;
            LODWORD(v84) = 1;
            WinSqmAddToStream(0LL, 6416LL, 3LL, &v80);
            v28 = *(_WORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21);
            v70 = v6;
            if ( !v28 )
              v28 = &unk_14008B080;
            if ( RegHandle && EtwEventEnabled(RegHandle, &stru_1400880E8) )
            {
              v94[0] = &v70;
              v94[1] = 4LL;
              v30 = -1LL;
              do
                ++v30;
              while ( v28[v30] );
              v94[2] = v28;
              v95 = 2 * v30 + 2;
              v96 = 0;
              EtwEventWrite(RegHandle, &stru_1400880E8, 2u, (PEVENT_DATA_DESCRIPTOR)v94);
            }
            v8 = v57;
            if ( !v52 )
            {
LABEL_40:
              v11 = off_1400A5178;
              goto LABEL_41;
            }
            v46 = 2147489652LL;
            if ( !v57 )
              v46 = 2147489649LL;
            sub_14002F6B8(2LL, v46, 4LL, &v52, 1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21));
            sub_14000A0D0(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21));
            if ( v8 && !v53 )
            {
              v48 = off_1400A5178;
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                sub_1400775E4(
                  *((_QWORD *)off_1400A5178 + 2),
                  85,
                  v47,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21),
                  (__int64)off_140082870[v6],
                  v52);
                v48 = off_1400A5178;
              }
              if ( !v54 || v54 == 1753 )
              {
                if ( v48 != &off_1400A5178 && (*((_BYTE *)v48 + 28) & 1) != 0 && *((_BYTE *)v48 + 25) >= 4u )
                  sub_140055CC4(v48[2], 86LL, &unk_14008B728, v54, v52);
                v54 = v52;
                *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
              }
              goto LABEL_157;
            }
            v11 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              sub_1400775E4(
                *((_QWORD *)off_1400A5178 + 2),
                87,
                v47,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21),
                (__int64)off_140082870[v6],
                v52);
              goto LABEL_40;
            }
LABEL_41:
            v9 = v60 + 1;
            v60 = v9;
            v10 = v9;
            goto LABEL_12;
          }
        }
        else
        {
          sub_14007739C(v25, (unsigned int)v6, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21), v101);
          if ( v101[0] )
            v73(0LL, v101);
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 4u )
          {
            sub_1400666F0(
              *((_QWORD *)off_1400A5178 + 2),
              81,
              (unsigned int)&unk_14008B728,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v21),
              (__int64)v101);
          }
          v59 = 1;
        }
      }
      if ( v24 >= 0x6BE && (v24 <= 0x6BF || v24 == 1753) )
        goto LABEL_86;
      goto LABEL_118;
    }
    v33 = *(_WORD **)(v13 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8));
    v67 = v19;
    v66 = v6;
    if ( !v33 )
      v33 = &unk_14008B080;
    v34 = RegHandle;
    if ( RegHandle )
    {
      if ( EtwEventEnabled(RegHandle, &stru_1400880C0) )
      {
        v97[0] = &v66;
        v97[1] = 4LL;
        v97[2] = &v67;
        v97[3] = 4LL;
        v35 = -1LL;
        do
          ++v35;
        while ( v33[v35] );
        v97[4] = v33;
        v98 = 2 * v35 + 2;
        v99 = 0;
        EtwEventWrite(RegHandle, &stru_1400880C0, 3u, (PEVENT_DATA_DESCRIPTOR)v97);
      }
      v34 = RegHandle;
    }
    v36 = *(_WORD **)(v13 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8));
    v68 = v6;
    if ( !v36 )
      v36 = &unk_14008B080;
    if ( v34 && EtwEventEnabled(v34, &stru_1400880E8) )
    {
      v91[0] = &v68;
      v91[1] = 4LL;
      v37 = -1LL;
      do
        ++v37;
      while ( v36[v37] );
      v91[2] = v36;
      v92 = 2 * v37 + 2;
      v93 = 0;
      EtwEventWrite(RegHandle, &stru_1400880E8, 2u, (PEVENT_DATA_DESCRIPTOR)v91);
    }
    v38 = v62;
    if ( !*(_QWORD *)&v62 )
    {
      GetSystemTimeAsFileTime(&v62);
      v38 = v62;
      if ( !*(_QWORD *)&v62 )
      {
        GetSystemTimeAsFileTime(&v75);
        v38 = v75;
      }
    }
    v39 = (*(_QWORD *)&v38 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
    hKey = (HKEY)v39;
    if ( v39 > 0x7FFFFFFF )
      LODWORD(v39) = 0x7FFFFFFF;
    LODWORD(v85) = v39;
    LODWORD(v84) = 1;
    WinSqmAddToStream(0LL, 6416LL, 3LL, &v80);
    v40 = *(_QWORD *)(a1 + 24);
    v41 = 8LL * v9;
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(v41 + *(_QWORD *)(v40 + 16 * v6 + 8));
    if ( v53 )
    {
      v11 = off_1400A5178;
      v60 = ++v9;
      v10 = v9;
      continue;
    }
    break;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C64(
      *((_QWORD *)off_1400A5178 + 2),
      80LL,
      &unk_14008B728,
      *(_QWORD *)(v41 + *(_QWORD *)(v40 + 16 * v6 + 8)));
  }
LABEL_157:
  LODWORD(v71) = v6;
  if ( RegHandle )
  {
    if ( EtwEventEnabled(RegHandle, &stru_140088170) )
    {
      v87[0] = &v71;
      v87[1] = 4LL;
      EtwEventWrite(RegHandle, &stru_140088170, 1u, (PEVENT_DATA_DESCRIPTOR)v87);
    }
  }
  return v52;
}
