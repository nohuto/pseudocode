/*
 * XREFs of sub_180237A50 @ 0x180237A50
 * Callers:
 *     sub_180237484 @ 0x180237484 (sub_180237484.c)
 *     sub_180239404 @ 0x180239404 (sub_180239404.c)
 *     sub_180239608 @ 0x180239608 (sub_180239608.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     sub_1800C9510 @ 0x1800C9510 (sub_1800C9510.c)
 *     sub_1800C9560 @ 0x1800C9560 (sub_1800C9560.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 *     sub_180233910 @ 0x180233910 (sub_180233910.c)
 *     sub_180233960 @ 0x180233960 (sub_180233960.c)
 *     sub_1802339B0 @ 0x1802339B0 (sub_1802339B0.c)
 *     sub_180233B00 @ 0x180233B00 (sub_180233B00.c)
 */

// Hidden C++ exception states: #wind=81
__int64 __fastcall sub_180237A50(__int64 a1, int a2)
{
  wchar_t **v2; // r14
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PVOID, __int64 *); // rdi
  const WCHAR *v8; // rcx
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD); // rdi
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v15)(_QWORD, void *, __int64 *); // rdi
  int v16; // eax
  int v17; // edx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, _QWORD); // rdi
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, __int64); // rsi
  __int64 v22; // rdi
  const WCHAR *v23; // r13
  __int64 (__fastcall ***v24)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v25)(_QWORD, void *, __int64 *); // rdi
  int v26; // eax
  int v27; // edx
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, __int64 *); // rdi
  __int64 v30; // r8
  unsigned int v31; // esi
  unsigned int v32; // r15d
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // edi
  __int64 v37; // r8
  __int64 v38; // r8
  int v39; // edx
  unsigned int v40; // edx
  unsigned int v41; // edx
  int v42; // r9d
  __int64 (__fastcall ***v43)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v44)(_QWORD, void *, __int64 *); // rdi
  HSTRING_HEADER *v45; // rax
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, __int64, __int64 *); // rdi
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v50)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v51)(_QWORD, void *, __int64 *); // rdi
  HSTRING_HEADER *v52; // rax
  __int64 v53; // rbx
  __int64 (__fastcall *v54)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v55)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v56)(_QWORD, void *, __int64 *); // rdi
  int v57; // eax
  int v58; // edx
  __int64 v59; // rbx
  __int64 (__fastcall *v60)(__int64, void *, void *); // rsi
  void *v61; // rdi
  __int64 v62; // rbx
  __int64 (__fastcall *v63)(__int64, void *, PVOID); // rsi
  PVOID v64; // rdi
  int v65; // eax
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, void *, __int64); // rsi
  __int64 v68; // rdi
  __int64 v69; // rbx
  __int64 (__fastcall *v70)(__int64, void *, __int64); // rsi
  __int64 v71; // rdi
  __int64 (__fastcall *v72)(__int64, void *, __int64); // rsi
  __int64 v73; // rdi
  __int64 v74; // rbx
  __int64 (__fastcall *v75)(__int64, void *, __int64); // rsi
  __int64 v76; // rdi
  __int64 (__fastcall *v77)(__int64, void *, __int64); // rsi
  __int64 v78; // rdi
  __int64 v79; // rbx
  __int64 (__fastcall *v80)(__int64, void *, __int64); // rsi
  __int64 v81; // rdi
  __int64 v82; // rdi
  __int64 v83; // rbx
  __int64 (__fastcall *v84)(__int64, void *, __int64); // rsi
  __int64 v85; // rdi
  __int64 v86; // rbx
  __int64 (__fastcall *v87)(__int64, void *, __int64 *); // rdi
  __int64 (__fastcall ***v88)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v89)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall ***v90)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v91)(_QWORD, void *, __int64 *); // rdi
  __int64 v92; // rbx
  __int64 (__fastcall *v93)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v94)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v95)(_QWORD, void *, __int64 *); // rsi
  __int64 *v96; // rdi
  __int64 (__fastcall ***v97)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v98)(_QWORD, void *, __int64 *); // rsi
  __int64 v99; // rdi
  __int64 (__fastcall ***v100)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v101)(_QWORD, void *, __int64 *); // rsi
  __int64 *v102; // rdi
  __int64 (__fastcall ***v103)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v104)(_QWORD, void *, __int64 *); // rsi
  __int64 *v105; // rdi
  __int64 (__fastcall ***v106)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v107)(_QWORD, void *, __int64 *); // rdi
  __int64 v108; // rbx
  __int64 (__fastcall *v109)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v110)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v111)(_QWORD, void *, __int64 *); // rsi
  __int64 *v112; // rdi
  __int64 (__fastcall ***v113)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v114)(_QWORD, void *, __int64 *); // rsi
  __int64 v115; // rdi
  __int64 (__fastcall ***v116)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v117)(_QWORD, void *, __int64 *); // rsi
  __int64 *v118; // rdi
  __int64 (__fastcall ***v119)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v120)(_QWORD, void *, __int64 *); // rsi
  __int64 *v121; // rdi
  int v122; // eax
  int v123; // edx
  __int64 v124; // rbx
  __int64 (__fastcall *v125)(__int64, _QWORD, _QWORD); // rdi
  __int64 v126; // rbx
  __int64 (__fastcall *v127)(__int64, void *); // rdi
  __int64 v128; // rbx
  __int64 (__fastcall *v129)(__int64, PVOID); // rdi
  HSTRING_HEADER *v130; // rax
  __int64 v131; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-C8h] BYREF
  void *v133; // [rsp+58h] [rbp-B0h]
  const WCHAR *Reserved1; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING_HEADER v135; // [rsp+68h] [rbp-A0h] BYREF
  void *v136; // [rsp+80h] [rbp-88h]
  __int64 v137; // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall ***v138)(_QWORD, void *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 (__fastcall ***v139)(_QWORD, void *, __int64 *); // [rsp+98h] [rbp-70h] BYREF
  __int64 (__fastcall ***v140)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp-68h] BYREF
  __int64 v141; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v142; // [rsp+B0h] [rbp-58h] BYREF
  const WCHAR *v143; // [rsp+B8h] [rbp-50h] BYREF
  __int64 (__fastcall ***v144)(_QWORD, void *, __int64 *); // [rsp+C0h] [rbp-48h] BYREF
  __int64 v145; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v146; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v147; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v148; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v149; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v150; // [rsp+F0h] [rbp-18h] BYREF
  __int64 (__fastcall ***v151)(_QWORD, void *, __int64 *); // [rsp+F8h] [rbp-10h] BYREF
  __int64 v152; // [rsp+100h] [rbp-8h] BYREF
  __int64 v153; // [rsp+108h] [rbp+0h] BYREF
  __int64 v154; // [rsp+110h] [rbp+8h] BYREF
  int v155; // [rsp+118h] [rbp+10h] BYREF
  __int64 v156; // [rsp+120h] [rbp+18h] BYREF
  __int64 v157; // [rsp+128h] [rbp+20h] BYREF
  __int64 (__fastcall ***v158)(_QWORD, void *, __int64 *); // [rsp+130h] [rbp+28h] BYREF
  __int64 v159; // [rsp+138h] [rbp+30h] BYREF
  __int64 v160; // [rsp+140h] [rbp+38h] BYREF
  HSTRING_HEADER v161; // [rsp+148h] [rbp+40h] BYREF
  void *v162; // [rsp+160h] [rbp+58h]
  HSTRING_HEADER v163; // [rsp+168h] [rbp+60h] BYREF
  __int64 v164; // [rsp+180h] [rbp+78h]
  _QWORD v165[3]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v166[3]; // [rsp+1A0h] [rbp+98h] BYREF
  _QWORD v167[3]; // [rsp+1B8h] [rbp+B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+200h] [rbp+F8h]

  v2 = (wchar_t **)&unk_1805D39F0;
  while ( *(_DWORD *)v2 != a2 )
  {
    v2 += 8;
    if ( v2 == &off_1805D3B70 )
    {
      v2 = 0LL;
      break;
    }
  }
  if ( !v2 )
    return 2147942487LL;
  v153 = 0LL;
  v162 = 0LL;
  sub_1800B6C34(&v161, L"Windows.UI.Notifications.ToastNotificationManager", 0x32u, 0x31u);
  v4 = sub_1800C9560((__int64)v162, &v153);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v152 = 0LL;
    v6 = v153;
    v7 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v153 + 56LL);
    sub_18001D3AC(&v152);
    v8 = L"Windows.SystemToast.BackupReminder";
    if ( *(_DWORD *)v2 != 5 )
      v8 = L"Windows.SystemToast.LowDisk";
    v143 = v8;
    v9 = sub_1800AD8A4(&hstringHeader, &v143);
    v10 = v7(v6, v9[1].Reserved.Reserved1, &v152);
    v5 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C((int)retaddr, 1466, (int)"shell\\shell32\\lowdisk.cpp", v10);
LABEL_159:
      sub_18001D3AC(&v152);
      goto LABEL_160;
    }
    v139 = 0LL;
    v11 = v153;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v153 + 64LL);
    sub_18001D3AC((__int64 *)&v139);
    v13 = v12(v11, 5LL, &v139);
    v5 = v13;
    if ( v13 < 0 )
    {
      sub_18006CA9C((int)retaddr, 1470, (int)"shell\\shell32\\lowdisk.cpp", v13);
LABEL_158:
      sub_18001D3AC((__int64 *)&v139);
      goto LABEL_159;
    }
    v150 = 0LL;
    v151 = 0LL;
    v160 = 0LL;
    v155 = 0;
    v14 = v139;
    v15 = (*v139)[16];
    sub_18001D3AC(&v150);
    v162 = 0LL;
    sub_1800B6C34(&v161, L"binding", 8u, 7u);
    v16 = v15(v14, v162, &v150);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1478;
LABEL_25:
      sub_18006CA9C((int)retaddr, v17, (int)"shell\\shell32\\lowdisk.cpp", v16);
LABEL_157:
      sub_18001D3AC(&v160);
      sub_18001D3AC((__int64 *)&v151);
      sub_18001D3AC(&v150);
      goto LABEL_158;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v150 + 48LL))(v150, &v155);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1479;
      goto LABEL_25;
    }
    v18 = v150;
    v19 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v150 + 56LL);
    sub_18001D3AC((__int64 *)&v151);
    v16 = v19(v18, 0LL, &v151);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1480;
      goto LABEL_25;
    }
    v16 = sub_1800C9510(&v151, &v160);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1481;
      goto LABEL_25;
    }
    v20 = v160;
    v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v160 + 64LL);
    v162 = 0LL;
    sub_1800B6C34(&v161, L"ToastGeneric", 0xDu, 0xCu);
    v22 = (__int64)v162;
    v164 = 0LL;
    sub_1800B6C34(&v163, L"template", 9u, 8u);
    v16 = v21(v20, v164, v22);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1482;
      goto LABEL_25;
    }
    v149 = 0LL;
    v141 = 0LL;
    v140 = 0LL;
    v148 = 0LL;
    v147 = 0LL;
    v159 = 0LL;
    v158 = 0LL;
    v138 = 0LL;
    v146 = 0LL;
    v145 = 0LL;
    v142 = 0LL;
    v157 = 0LL;
    memset(&v161, 0, sizeof(v161));
    memset(&v163, 0, sizeof(v163));
    v23 = 0LL;
    memset(v167, 0, sizeof(v167));
    memset(v166, 0, sizeof(v166));
    memset(v165, 0, sizeof(v165));
    v24 = v139;
    v25 = (*v139)[16];
    sub_18001D3AC(&v149);
    v136 = 0LL;
    sub_1800B6C34(&v135, L"text", 5u, 4u);
    v26 = v25(v24, v136, &v149);
    v5 = v26;
    if ( v26 < 0 )
    {
      v27 = 1506;
LABEL_69:
      v42 = v26;
      goto LABEL_70;
    }
    v28 = v149;
    v29 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v149 + 56LL);
    sub_18001D3AC(&v141);
    v26 = v29(v28, 0LL, &v141);
    v5 = v26;
    if ( v26 < 0 )
    {
      v27 = 1507;
      goto LABEL_69;
    }
    v31 = *((_DWORD *)v2 + 2);
    v32 = *((_DWORD *)v2 + 3);
    if ( *(_DWORD *)v2 == 5 )
    {
      LODWORD(v143) = 0;
      if ( sub_180068D9C(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"BackupReminderToastCount",
             &v143) < 0 )
        v33 = 1;
      else
        v33 = (_DWORD)v143 + 1;
      LODWORD(v143) = v33;
      v34 = v33 - 1;
      if ( v34 )
      {
        v35 = v34 - 1;
        if ( v35 )
        {
          if ( v35 == 1 )
          {
            v31 = 51555;
            v32 = 51558;
          }
        }
        else
        {
          v31 = 51554;
          v32 = 51557;
        }
      }
      else
      {
        v31 = 51553;
        v32 = 51556;
      }
    }
    v5 = -2147467259;
    v36 = -2147467259;
    if ( !sub_1801C62A8(hInstance, v31, v30, &Reserved1, &v131)
      || (v36 = sub_180064BA0((__int64)&v161, (__int64)Reserved1, (unsigned __int16)v131), v36 < 0) )
    {
      v39 = 1540;
      goto LABEL_155;
    }
    v36 = -2147467259;
    if ( !sub_1801C62A8(hInstance, v32, v37, &Reserved1, &v131)
      || (v36 = sub_180064BA0((__int64)&v163, (__int64)Reserved1, (unsigned __int16)v131), v36 < 0) )
    {
      v39 = 1541;
      goto LABEL_155;
    }
    v36 = sub_180064BA0((__int64)v165, (__int64)v2[6], 0xFFFFFFFFFFFFFFFFuLL);
    if ( v36 < 0 )
    {
      v39 = 1542;
LABEL_155:
      sub_18006CA9C((int)retaddr, v39, (int)"shell\\shell32\\lowdisk.cpp", v36);
      v5 = v36;
      goto LABEL_156;
    }
    v40 = *((_DWORD *)v2 + 4);
    if ( v40 )
    {
      v36 = -2147467259;
      if ( !sub_1801C62A8(hInstance, v40, v38, &Reserved1, &v131)
        || (v36 = sub_180064BA0((__int64)v167, (__int64)Reserved1, (unsigned __int16)v131), v36 < 0) )
      {
        v39 = 1546;
        goto LABEL_155;
      }
      v23 = (const WCHAR *)v167[0];
    }
    v41 = *((_DWORD *)v2 + 8);
    if ( v41 )
    {
      if ( !sub_1801C62A8(hInstance, v41, v38, &Reserved1, &v131)
        || (v5 = sub_180064BA0((__int64)v166, (__int64)Reserved1, (unsigned __int16)v131), v5 < 0) )
      {
        v42 = v5;
        v27 = 1551;
LABEL_70:
        sub_18006CA9C((int)retaddr, v27, (int)"shell\\shell32\\lowdisk.cpp", v42);
LABEL_156:
        sub_1800B14A0((__int64)v165);
        sub_1800B14A0((__int64)v166);
        sub_1800B14A0((__int64)v167);
        sub_1800B14A0((__int64)&v163);
        sub_1800B14A0((__int64)&v161);
        sub_18001D3AC(&v157);
        sub_18001D3AC(&v142);
        sub_18001D3AC(&v145);
        sub_18001D3AC(&v146);
        sub_18001D3AC((__int64 *)&v138);
        sub_18001D3AC((__int64 *)&v158);
        sub_18001D3AC(&v159);
        sub_18001D3AC(&v147);
        sub_18001D3AC(&v148);
        sub_18001D3AC((__int64 *)&v140);
        sub_18001D3AC(&v141);
        sub_18001D3AC(&v149);
        goto LABEL_157;
      }
    }
    v43 = v139;
    v44 = (*v139)[11];
    sub_18001D3AC((__int64 *)&v140);
    Reserved1 = (const WCHAR *)v161.Reserved.Reserved1;
    v45 = sub_1800AD8A4(&hstringHeader, &Reserved1);
    v26 = v44(v43, v45[1].Reserved.Reserved1, (__int64 *)&v140);
    v5 = v26;
    if ( v26 < 0 )
    {
      v27 = 1554;
      goto LABEL_69;
    }
    v26 = sub_180233960(&v140, &v148);
    v5 = v26;
    if ( v26 < 0 )
    {
      v27 = 1555;
      goto LABEL_69;
    }
    v46 = v141;
    v47 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v141 + 176LL);
    sub_18001D3AC(&v147);
    v26 = v47(v46, v148, &v147);
    v5 = v26;
    if ( v26 < 0 )
    {
      v27 = 1556;
      goto LABEL_69;
    }
    v48 = v149;
    v49 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v149 + 56LL);
    sub_18001D3AC(&v141);
    v26 = v49(v48, 1LL, &v141);
    v5 = v26;
    if ( v26 < 0 )
    {
      v27 = 1558;
      goto LABEL_69;
    }
    v50 = v139;
    v51 = (*v139)[11];
    sub_18001D3AC((__int64 *)&v140);
    Reserved1 = (const WCHAR *)v163.Reserved.Reserved1;
    v52 = sub_1800AD8A4(&hstringHeader, &Reserved1);
    v26 = v51(v50, v52[1].Reserved.Reserved1, (__int64 *)&v140);
    v5 = v26;
    if ( v26 < 0 )
    {
      v27 = 1559;
      goto LABEL_69;
    }
    v26 = sub_180233960(&v140, &v148);
    v5 = v26;
    if ( v26 < 0 )
    {
      v27 = 1560;
      goto LABEL_69;
    }
    v53 = v141;
    v54 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v141 + 176LL);
    sub_18001D3AC(&v147);
    v26 = v54(v53, v148, &v147);
    v5 = v26;
    if ( v26 < 0 )
    {
      v27 = 1561;
      goto LABEL_69;
    }
    v137 = 0LL;
    v55 = v139;
    v56 = (*v139)[8];
    sub_18001D3AC(&v137);
    v57 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))v56)(v55, &v137);
    v5 = v57;
    if ( v57 < 0 )
    {
      v58 = 1565;
LABEL_136:
      sub_18006CA9C((int)retaddr, v58, (int)"shell\\shell32\\lowdisk.cpp", v57);
LABEL_152:
      sub_18001D3AC(&v137);
      goto LABEL_156;
    }
    v59 = v137;
    v60 = *(__int64 (__fastcall **)(__int64, void *, void *))(*(_QWORD *)v137 + 64LL);
    v136 = 0LL;
    sub_1800B6C34(&v135, L"long", 5u, 4u);
    v61 = v136;
    v133 = 0LL;
    sub_1800B6C34(&hstringHeader, L"duration", 9u, 8u);
    v57 = v60(v59, v133, v61);
    v5 = v57;
    if ( v57 < 0 )
    {
      v58 = 1566;
      goto LABEL_136;
    }
    v62 = v137;
    v63 = *(__int64 (__fastcall **)(__int64, void *, PVOID))(*(_QWORD *)v137 + 64LL);
    Reserved1 = (const WCHAR *)v165[0];
    v64 = sub_1800AD8A4(&v135, &Reserved1)[1].Reserved.Reserved1;
    v133 = 0LL;
    sub_1800B6C34(&hstringHeader, L"hint-toastId", 0xDu, 0xCu);
    v57 = v63(v62, v133, v64);
    v5 = v57;
    if ( v57 < 0 )
    {
      v58 = 1567;
      goto LABEL_136;
    }
    v65 = *((_DWORD *)v2 + 1);
    v66 = v137;
    if ( v65 )
    {
      if ( v65 == 2 )
      {
        v72 = *(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v137 + 64LL);
        v133 = 0LL;
        sub_1800B6C34(&hstringHeader, L"ms-settings:storagepolicies", 0x1Cu, 0x1Bu);
        v73 = (__int64)v133;
        v136 = 0LL;
        sub_1800B6C34(&v135, L"launch", 7u, 6u);
        v57 = v72(v66, v136, v73);
        v5 = v57;
        if ( v57 < 0 )
        {
          v58 = 1576;
          goto LABEL_136;
        }
        v74 = v137;
        v75 = *(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v137 + 64LL);
        v133 = 0LL;
        sub_1800B6C34(&hstringHeader, L"protocol", 9u, 8u);
        v76 = (__int64)v133;
        v136 = 0LL;
        sub_1800B6C34(&v135, L"activationType", 0xFu, 0xEu);
        v57 = v75(v74, v136, v76);
        v5 = v57;
        if ( v57 < 0 )
        {
          v58 = 1577;
          goto LABEL_136;
        }
      }
      else
      {
        v77 = *(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v137 + 64LL);
        v133 = 0LL;
        if ( v65 == 3 )
        {
          sub_1800B6C34(&hstringHeader, L"ms-settings:backup", 0x13u, 0x12u);
          v78 = (__int64)v133;
          v136 = 0LL;
          sub_1800B6C34(&v135, L"launch", 7u, 6u);
          v57 = v77(v66, v136, v78);
          v5 = v57;
          if ( v57 < 0 )
          {
            v58 = 1581;
            goto LABEL_136;
          }
          v79 = v137;
          v80 = *(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v137 + 64LL);
          v133 = 0LL;
          sub_1800B6C34(&hstringHeader, L"protocol", 9u, 8u);
          v81 = (__int64)v133;
          v136 = 0LL;
          sub_1800B6C34(&v135, L"activationType", 0xFu, 0xEu);
          v57 = v80(v79, v136, v81);
          v5 = v57;
          if ( v57 < 0 )
          {
            v58 = 1582;
            goto LABEL_136;
          }
        }
        else
        {
          sub_1800B6C34(&hstringHeader, L"command:LaunchSystemStorage", 0x1Cu, 0x1Bu);
          v82 = (__int64)v133;
          v136 = 0LL;
          sub_1800B6C34(&v135, L"launch", 7u, 6u);
          v57 = v77(v66, v136, v82);
          v5 = v57;
          if ( v57 < 0 )
          {
            v58 = 1586;
            goto LABEL_136;
          }
          v83 = v137;
          v84 = *(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v137 + 64LL);
          v133 = 0LL;
          sub_1800B6C34(&hstringHeader, L"Foreground", 0xBu, 0xAu);
          v85 = (__int64)v133;
          v136 = 0LL;
          sub_1800B6C34(&v135, L"activationType", 0xFu, 0xEu);
          v57 = v84(v83, v136, v85);
          v5 = v57;
          if ( v57 < 0 )
          {
            v58 = 1587;
            goto LABEL_136;
          }
        }
      }
    }
    else
    {
      v67 = *(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v137 + 64LL);
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"ms-settings:storagesense", 0x19u, 0x18u);
      v68 = (__int64)v133;
      v136 = 0LL;
      sub_1800B6C34(&v135, L"launch", 7u, 6u);
      v57 = v67(v66, v136, v68);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1571;
        goto LABEL_136;
      }
      v69 = v137;
      v70 = *(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v137 + 64LL);
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"protocol", 9u, 8u);
      v71 = (__int64)v133;
      v136 = 0LL;
      sub_1800B6C34(&v135, L"activationType", 0xFu, 0xEu);
      v57 = v70(v69, v136, v71);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1572;
        goto LABEL_136;
      }
    }
    if ( *((_DWORD *)v2 + 4) && *((_DWORD *)v2 + 8) )
    {
      v57 = sub_1802339B0(&v139, &v159);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1595;
        goto LABEL_136;
      }
      v86 = v159;
      v87 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v159 + 48LL);
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"/toast", 7u, 6u);
      v57 = v87(v86, v133, &v157);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1596;
        goto LABEL_136;
      }
      v88 = v139;
      v89 = (*v139)[9];
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"actions", 8u, 7u);
      v57 = v89(v88, v133, (__int64 *)&v158);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1599;
        goto LABEL_136;
      }
      v57 = sub_180233960(&v158, &v146);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1600;
        goto LABEL_136;
      }
      v57 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v157 + 176LL))(v157, v146, &v142);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1601;
        goto LABEL_136;
      }
      v90 = v139;
      v91 = (*v139)[9];
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"action", 7u, 6u);
      v57 = v91(v90, v133, (__int64 *)&v138);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1604;
        goto LABEL_136;
      }
      v57 = sub_180233960(&v138, &v145);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1605;
        goto LABEL_136;
      }
      v92 = v146;
      v93 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v146 + 176LL);
      sub_18001D3AC(&v142);
      v57 = v93(v92, v145, &v142);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1606;
        goto LABEL_136;
      }
      v94 = v138;
      v95 = (*v138)[8];
      Reserved1 = v23;
      v96 = (__int64 *)sub_1800AD8A4(&v135, &Reserved1)[1].Reserved.Reserved1;
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"content", 8u, 7u);
      v57 = v95(v94, v133, v96);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1607;
        goto LABEL_136;
      }
      v97 = v138;
      v98 = (*v138)[8];
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"Foreground", 0xBu, 0xAu);
      v99 = (__int64)v133;
      v136 = 0LL;
      sub_1800B6C34(&v135, L"activationType", 0xFu, 0xEu);
      v57 = v98(v97, v136, (__int64 *)v99);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1608;
        goto LABEL_136;
      }
      v100 = v138;
      v101 = (*v138)[8];
      v102 = (__int64 *)sub_1800AD8A4(&v135, (const WCHAR **)v2 + 3)[1].Reserved.Reserved1;
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"arguments", 0xAu, 9u);
      v57 = v101(v100, v133, v102);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1609;
        goto LABEL_136;
      }
      v103 = v138;
      v104 = (*v138)[8];
      v105 = (__int64 *)sub_1800AD8A4(&v135, (const WCHAR **)v2 + 3)[1].Reserved.Reserved1;
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"hint-actionId", 0xEu, 0xDu);
      v57 = v104(v103, v133, v105);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1610;
        goto LABEL_136;
      }
      v106 = v139;
      v107 = (*v139)[9];
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"action", 7u, 6u);
      v57 = v107(v106, v133, (__int64 *)&v138);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1613;
        goto LABEL_136;
      }
      v57 = sub_180233960(&v138, &v145);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1614;
        goto LABEL_136;
      }
      v108 = v146;
      v109 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v146 + 176LL);
      sub_18001D3AC(&v142);
      v57 = v109(v108, v145, &v142);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1615;
        goto LABEL_136;
      }
      v110 = v138;
      v111 = (*v138)[8];
      Reserved1 = (const WCHAR *)v166[0];
      v112 = (__int64 *)sub_1800AD8A4(&v135, &Reserved1)[1].Reserved.Reserved1;
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"content", 8u, 7u);
      v57 = v111(v110, v133, v112);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1616;
        goto LABEL_136;
      }
      v113 = v138;
      v114 = (*v138)[8];
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"Foreground", 0xBu, 0xAu);
      v115 = (__int64)v133;
      v136 = 0LL;
      sub_1800B6C34(&v135, L"activationType", 0xFu, 0xEu);
      v57 = v114(v113, v136, (__int64 *)v115);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1618;
        goto LABEL_136;
      }
      v116 = v138;
      v117 = (*v138)[8];
      v118 = (__int64 *)sub_1800AD8A4(&v135, (const WCHAR **)v2 + 5)[1].Reserved.Reserved1;
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"arguments", 0xAu, 9u);
      v57 = v117(v116, v133, v118);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1619;
        goto LABEL_136;
      }
      v119 = v138;
      v120 = (*v138)[8];
      v121 = (__int64 *)sub_1800AD8A4(&v135, (const WCHAR **)v2 + 5)[1].Reserved.Reserved1;
      v133 = 0LL;
      sub_1800B6C34(&hstringHeader, L"hint-actionId", 0xEu, 0xDu);
      v57 = v120(v119, v133, v121);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1620;
        goto LABEL_136;
      }
    }
    v156 = 0LL;
    v144 = 0LL;
    v154 = 0LL;
    v133 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.UI.Notifications.ToastNotification", 0x2Bu, 0x2Au);
    v122 = sub_180233B00((__int64)v133, &v156);
    v5 = v122;
    if ( v122 >= 0 )
    {
      v124 = v156;
      v125 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v156 + 48LL);
      sub_18001D3AC((__int64 *)&v144);
      v122 = v125(v124, v139, &v144);
      v5 = v122;
      if ( v122 >= 0 )
      {
        v122 = sub_180233910(&v144, &v154);
        v5 = v122;
        if ( v122 >= 0 )
        {
          v126 = v154;
          v127 = *(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v154 + 64LL);
          v133 = 0LL;
          sub_1800B6C34(&hstringHeader, L"MSStorGroup", 0xCu, 0xBu);
          v122 = v127(v126, v133);
          v5 = v122;
          if ( v122 >= 0 )
          {
            v128 = v154;
            v129 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v154 + 48LL);
            v130 = sub_1800AD8A4(&hstringHeader, (const WCHAR **)v2 + 7);
            v122 = v129(v128, v130[1].Reserved.Reserved1);
            v5 = v122;
            if ( v122 >= 0 )
            {
              v122 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*(_QWORD *)v152 + 48LL))(
                       v152,
                       v144);
              v5 = v122;
              if ( v122 >= 0 )
              {
                v5 = 0;
                goto LABEL_151;
              }
              v123 = 1639;
            }
            else
            {
              v123 = 1636;
            }
          }
          else
          {
            v123 = 1635;
          }
        }
        else
        {
          v123 = 1634;
        }
      }
      else
      {
        v123 = 1631;
      }
    }
    else
    {
      v123 = 1630;
    }
    sub_18006CA9C((int)retaddr, v123, (int)"shell\\shell32\\lowdisk.cpp", v122);
LABEL_151:
    sub_18001D3AC(&v154);
    sub_18001D3AC((__int64 *)&v144);
    sub_18001D3AC(&v156);
    goto LABEL_152;
  }
  sub_18006CA9C((int)retaddr, 1460, (int)"shell\\shell32\\lowdisk.cpp", v4);
LABEL_160:
  sub_18001D3AC(&v153);
  return (unsigned int)v5;
}
