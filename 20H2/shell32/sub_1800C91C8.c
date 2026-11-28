/*
 * XREFs of sub_1800C91C8 @ 0x1800C91C8
 * Callers:
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180022FE8 @ 0x180022FE8 (sub_180022FE8.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     SHELL32_764 @ 0x18005CA30 (SHELL32_764.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     sub_1800C9510 @ 0x1800C9510 (sub_1800C9510.c)
 *     sub_1800C9560 @ 0x1800C9560 (sub_1800C9560.c)
 *     sub_1800C95A4 @ 0x1800C95A4 (sub_1800C95A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801221EC @ 0x1801221EC (sub_1801221EC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 *     sub_180233960 @ 0x180233960 (sub_180233960.c)
 *     sub_180233B00 @ 0x180233B00 (sub_180233B00.c)
 *     sub_180276654 @ 0x180276654 (sub_180276654.c)
 *     sub_180283920 @ 0x180283920 (sub_180283920.c)
 */

// Hidden C++ exception states: #wind=34
__int64 __fastcall sub_1800C91C8(LPCWCH lpString1, __int64 a2, __int64 a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  int v16; // eax
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, __int64); // rsi
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, __int64); // rsi
  __int64 v23; // rdi
  int v24; // eax
  int v25; // eax
  int v26; // edi
  int v28; // edx
  int v29; // edx
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64, _QWORD, LPVOID *); // rdi
  int v32; // eax
  int v33; // r9d
  int v34; // edx
  HMODULE v35; // rax
  HMODULE v36; // rax
  __int64 v37; // r9
  int v38; // eax
  int v39; // r9d
  int v40; // edx
  HMODULE v41; // rax
  HMODULE v42; // rax
  int v43; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, __int64, __int64 *); // rdi
  int v46; // eax
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64, _QWORD, __int64 *); // rdi
  int v49; // eax
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v52; // rax
  int v53; // eax
  int v54; // eax
  __int64 v55; // rbx
  __int64 (__fastcall *v56)(__int64, __int64, __int64 *); // rdi
  int v57; // eax
  int v58; // edx
  __int64 v59; // rbx
  __int64 (__fastcall *v60)(__int64, __int64, __int64 *); // rdi
  __int64 v61; // rbx
  __int64 (__fastcall *v62)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v63; // rax
  __int64 v64; // rbx
  __int64 (__fastcall *v65)(__int64, __int64, __int64 *); // rdi
  int v66; // eax
  __int64 v67; // rbx
  __int64 (__fastcall *v68)(__int64, __int64, __int64 *); // rdi
  int v69; // eax
  __int64 v70; // rbx
  __int64 (__fastcall *v71)(__int64, __int64, __int64 *); // rdi
  int v72; // eax
  int v73; // edx
  __int64 v74; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *Reserved1; // [rsp+38h] [rbp-C8h] BYREF
  HMODULE hLibModule; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v77; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v78; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v79; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v81; // [rsp+78h] [rbp-88h]
  __int64 v82; // [rsp+80h] [rbp-80h] BYREF
  __int64 v83; // [rsp+88h] [rbp-78h] BYREF
  __int64 v84; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-68h] BYREF
  __int64 v86; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v87; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v88; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v89; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v90; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v91; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v92; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER v93; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v94; // [rsp+F0h] [rbp-10h]
  __int64 v95; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v96; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER v97; // [rsp+108h] [rbp+8h] BYREF
  __int64 v98; // [rsp+120h] [rbp+20h]
  _UNKNOWN *retaddr; // [rsp+168h] [rbp+68h]

  sub_1801221EC(lpString1, a2, a3, &v74);
  if ( (_BYTE)v74 )
  {
    sub_1800C95A4(lpString1, a2);
    v92 = 0LL;
    v94 = 0LL;
    sub_1800B6C34(&v93, L"Windows.UI.Notifications.ToastNotificationManager", 0x32u, 0x31u);
    v6 = sub_1800C9560(v94, &v92);
    v7 = v6;
    if ( v6 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        550,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v6);
      goto LABEL_17;
    }
    v77 = 0LL;
    v8 = v92;
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v92 + 64LL);
    sub_18001D3AC(&v77);
    v10 = v9(v8, 5LL, &v77);
    v7 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        554,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v10);
      goto LABEL_16;
    }
    v91 = 0LL;
    v11 = v77;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v77 + 128LL);
    sub_18001D3AC(&v91);
    v94 = 0LL;
    sub_1800B6C34(&v93, L"toast", 6u, 5u);
    v13 = v12(v11, v94, &v91);
    v7 = v13;
    if ( v13 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        558,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v13);
      goto LABEL_15;
    }
    v90 = 0LL;
    v14 = v91;
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v91 + 56LL);
    sub_18001D3AC(&v90);
    v16 = v15(v14, 0LL, &v90);
    v7 = v16;
    if ( v16 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        560,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v16);
      goto LABEL_14;
    }
    v89 = 0LL;
    v17 = sub_1800C9510(&v90, &v89);
    v7 = v17;
    if ( v17 < 0 )
    {
      v28 = 562;
    }
    else
    {
      v18 = v89;
      v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v89 + 64LL);
      v94 = 0LL;
      sub_1800B6C34(&v93, L"Protocol", 9u, 8u);
      v20 = v94;
      v98 = 0LL;
      sub_1800B6C34(&v97, L"activationType", 0xFu, 0xEu);
      v17 = v19(v18, v98, v20);
      v7 = v17;
      if ( v17 < 0 )
      {
        v28 = 563;
      }
      else
      {
        v21 = v89;
        v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v89 + 64LL);
        v94 = 0LL;
        sub_1800B6C34(&v93, L"ms-settings:defaultapps", 0x18u, 0x17u);
        v23 = v94;
        v98 = 0LL;
        sub_1800B6C34(&v97, L"launch", 7u, 6u);
        v17 = v22(v21, v98, v23);
        v7 = v17;
        if ( v17 >= 0 )
        {
          hLibModule = 0LL;
          memset(&v93, 0, sizeof(v93));
          memset(&v97, 0, sizeof(v97));
          v86 = 0LL;
          v96 = 0LL;
          sub_18001D3AC(&v86);
          v24 = SHELL32_764(&xmmword_1805F5280, (__int64)&unk_1805F52B0, &v86);
          v7 = v24;
          if ( v24 < 0 )
          {
            v29 = 574;
LABEL_32:
            sub_18006CA9C(
              (int)retaddr,
              v29,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
              v24);
LABEL_11:
            sub_18001DEC0(&v96);
            sub_18001D3AC(&v86);
            sub_1800B14A0((__int64)&v97);
            sub_1800B14A0((__int64)&v93);
            if ( hLibModule )
              FreeLibrary(hLibModule);
            goto LABEL_13;
          }
          v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v86 + 32LL))(v86, a3);
          v26 = v25;
          v7 = -2147023741;
          if ( v25 == -2147023741 )
            goto LABEL_11;
          if ( v25 < 0 )
          {
            sub_18006CA9C(
              (int)retaddr,
              578,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
              v25);
            v7 = v26;
            goto LABEL_11;
          }
          v24 = sub_180283920(&v86, &v96);
          v7 = v24;
          if ( v24 < 0 )
          {
            v29 = 580;
            goto LABEL_32;
          }
          pv = 0LL;
          v30 = v96;
          v31 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v96 + 24LL);
          sub_180058D2C(&pv, 0LL);
          v32 = v31(v30, 35061768LL, 0LL, &pv);
          v7 = v32;
          if ( v32 < 0 )
          {
            v33 = v32;
            v34 = 582;
LABEL_91:
            sub_18006CA9C(
              (int)retaddr,
              v34,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
              v33);
LABEL_92:
            if ( pv )
              CoTaskMemFree(pv);
            goto LABEL_11;
          }
          if ( sub_180022FE8(lpString1) )
          {
            v35 = (HMODULE)sub_180217D90(&hLibModule);
            v7 = -2147467259;
            if ( (unsigned __int8)sub_1801C62A8(v35, (__int64)&v74) )
            {
              v7 = sub_180064BA0((__int64)&v93, (__int64)Reserved1, (unsigned __int16)v74);
              if ( v7 >= 0 )
              {
                memset(&hstringHeader, 0, sizeof(hstringHeader));
                v36 = (HMODULE)sub_180217D90(&hLibModule);
                v7 = -2147467259;
                if ( !(unsigned __int8)sub_1801C62A8(v36, (__int64)&v74)
                  || (v7 = sub_180064BA0((__int64)&hstringHeader, (__int64)Reserved1, (unsigned __int16)v74), v7 < 0) )
                {
                  v39 = v7;
                  v40 = 588;
                  goto LABEL_44;
                }
                v38 = sub_180276654(&v97, hstringHeader.Reserved.Reserved1, pv, v37);
                v7 = v38;
                if ( v38 < 0 )
                {
                  v39 = v38;
                  v40 = 589;
LABEL_44:
                  sub_18006CA9C(
                    (int)retaddr,
                    v40,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    v39);
                  sub_1800B14A0((__int64)&hstringHeader);
                  goto LABEL_92;
                }
LABEL_52:
                sub_1800B14A0((__int64)&hstringHeader);
                v84 = 0LL;
                v44 = v77;
                v45 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v77 + 128LL);
                sub_18001D3AC(&v84);
                v81 = 0LL;
                sub_1800B6C34(&hstringHeader, L"text", 5u, 4u);
                v46 = v45(v44, v81, &v84);
                v7 = v46;
                if ( v46 < 0 )
                {
                  sub_18006CA9C(
                    (int)retaddr,
                    601,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    v46);
LABEL_87:
                  sub_18001D3AC(&v84);
                  goto LABEL_92;
                }
                v79 = 0LL;
                v47 = v84;
                v48 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v84 + 56LL);
                sub_18001D3AC(&v79);
                v49 = v48(v47, 0LL, &v79);
                v7 = v49;
                if ( v49 < 0 )
                {
                  sub_18006CA9C(
                    (int)retaddr,
                    603,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    v49);
LABEL_86:
                  sub_18001D3AC(&v79);
                  goto LABEL_87;
                }
                v78 = 0LL;
                v50 = v77;
                v51 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v77 + 88LL);
                sub_18001D3AC(&v78);
                Reserved1 = (const WCHAR *)v93.Reserved.Reserved1;
                v52 = sub_1800AD8A4(&hstringHeader, &Reserved1);
                v53 = v51(v50, v52[1].Reserved.Reserved1, &v78);
                v7 = v53;
                if ( v53 < 0 )
                {
                  sub_18006CA9C(
                    (int)retaddr,
                    605,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    v53);
LABEL_85:
                  sub_18001D3AC(&v78);
                  goto LABEL_86;
                }
                v83 = 0LL;
                v54 = sub_180233960(&v78, &v83);
                v7 = v54;
                if ( v54 < 0 )
                {
                  sub_18006CA9C(
                    (int)retaddr,
                    607,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    v54);
LABEL_84:
                  sub_18001D3AC(&v83);
                  goto LABEL_85;
                }
                v82 = 0LL;
                v55 = v79;
                v56 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v79 + 176LL);
                sub_18001D3AC(&v82);
                v57 = v56(v55, v83, &v82);
                v7 = v57;
                if ( v57 < 0 )
                {
                  v58 = 609;
LABEL_70:
                  sub_18006CA9C(
                    (int)retaddr,
                    v58,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    v57);
LABEL_83:
                  sub_18001D3AC(&v82);
                  goto LABEL_84;
                }
                v59 = v84;
                v60 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v84 + 56LL);
                sub_18001D3AC(&v79);
                v57 = v60(v59, 1LL, &v79);
                v7 = v57;
                if ( v57 < 0 )
                {
                  v58 = 612;
                  goto LABEL_70;
                }
                v61 = v77;
                v62 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v77 + 88LL);
                sub_18001D3AC(&v78);
                Reserved1 = (const WCHAR *)v97.Reserved.Reserved1;
                v63 = sub_1800AD8A4(&hstringHeader, &Reserved1);
                v57 = v62(v61, v63[1].Reserved.Reserved1, &v78);
                v7 = v57;
                if ( v57 < 0 )
                {
                  v58 = 613;
                  goto LABEL_70;
                }
                v57 = sub_180233960(&v78, &v83);
                v7 = v57;
                if ( v57 < 0 )
                {
                  v58 = 614;
                  goto LABEL_70;
                }
                v64 = v79;
                v65 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v79 + 176LL);
                sub_18001D3AC(&v82);
                v57 = v65(v64, v83, &v82);
                v7 = v57;
                if ( v57 < 0 )
                {
                  v58 = 615;
                  goto LABEL_70;
                }
                v95 = 0LL;
                v81 = 0LL;
                sub_1800B6C34(&hstringHeader, L"Windows.UI.Notifications.ToastNotification", 0x2Bu, 0x2Au);
                v66 = sub_180233B00(v81, &v95);
                v7 = v66;
                if ( v66 < 0 )
                {
                  sub_18006CA9C(
                    (int)retaddr,
                    619,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    v66);
LABEL_82:
                  sub_18001D3AC(&v95);
                  goto LABEL_83;
                }
                v88 = 0LL;
                v67 = v95;
                v68 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v95 + 48LL);
                sub_18001D3AC(&v88);
                v69 = v68(v67, v77, &v88);
                v7 = v69;
                if ( v69 < 0 )
                {
                  sub_18006CA9C(
                    (int)retaddr,
                    622,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    v69);
LABEL_81:
                  sub_18001D3AC(&v88);
                  goto LABEL_82;
                }
                v87 = 0LL;
                v70 = v92;
                v71 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v92 + 56LL);
                sub_18001D3AC(&v87);
                v81 = 0LL;
                sub_1800B6C34(
                  &hstringHeader,
                  L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                  0x54u,
                  0x53u);
                v72 = v71(v70, v81, &v87);
                v7 = v72;
                if ( v72 >= 0 )
                {
                  v72 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v87 + 48LL))(v87, v88);
                  v7 = v72;
                  if ( v72 >= 0 )
                  {
LABEL_80:
                    sub_18001D3AC(&v87);
                    goto LABEL_81;
                  }
                  v73 = 629;
                }
                else
                {
                  v73 = 626;
                }
                sub_18006CA9C(
                  (int)retaddr,
                  v73,
                  (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                  v72);
                goto LABEL_80;
              }
            }
            v34 = 586;
          }
          else
          {
            v41 = (HMODULE)sub_180217D90(&hLibModule);
            v7 = -2147467259;
            if ( (unsigned __int8)sub_1801C62A8(v41, (__int64)&v74) )
            {
              v7 = sub_180064BA0((__int64)&v93, (__int64)Reserved1, (unsigned __int16)v74);
              if ( v7 >= 0 )
              {
                memset(&hstringHeader, 0, sizeof(hstringHeader));
                v42 = (HMODULE)sub_180217D90(&hLibModule);
                v7 = -2147467259;
                if ( !(unsigned __int8)sub_1801C62A8(v42, (__int64)&v74)
                  || (v7 = sub_180064BA0((__int64)&hstringHeader, (__int64)Reserved1, (unsigned __int16)v74), v7 < 0) )
                {
                  v39 = v7;
                  v40 = 595;
                  goto LABEL_44;
                }
                v43 = sub_180276654(&v97, hstringHeader.Reserved.Reserved1, lpString1, pv);
                v7 = v43;
                if ( v43 < 0 )
                {
                  v39 = v43;
                  v40 = 596;
                  goto LABEL_44;
                }
                goto LABEL_52;
              }
            }
            v34 = 593;
          }
          v33 = v7;
          goto LABEL_91;
        }
        v28 = 564;
      }
    }
    sub_18006CA9C(
      (int)retaddr,
      v28,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      v17);
LABEL_13:
    sub_18001D3AC(&v89);
LABEL_14:
    sub_18001D3AC(&v90);
LABEL_15:
    sub_18001D3AC(&v91);
LABEL_16:
    sub_18001D3AC(&v77);
LABEL_17:
    sub_18001D3AC(&v92);
    return (unsigned int)v7;
  }
  return 0LL;
}
