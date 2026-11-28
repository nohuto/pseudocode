/*
 * XREFs of sub_1800E59E0 @ 0x1800E59E0
 * Callers:
 *     sub_1800E7D80 @ 0x1800E7D80 (sub_1800E7D80.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18003E3E0 @ 0x18003E3E0 (sub_18003E3E0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800E6B94 @ 0x1800E6B94 (sub_1800E6B94.c)
 *     sub_1800E8138 @ 0x1800E8138 (sub_1800E8138.c)
 *     ?write_double_translated_ansi_nolock@@YA?AUwrite_result@?A0x4392dfaa@@HQEBDI@Z @ 0x1800E821C (-write_double_translated_ansi_nolock@@YA-AUwrite_result@-A0x4392dfaa@@HQEBDI@Z.c)
 *     sub_1800E88E4 @ 0x1800E88E4 (sub_1800E88E4.c)
 *     sub_1800F29B8 @ 0x1800F29B8 (sub_1800F29B8.c)
 *     sub_1800FF26C @ 0x1800FF26C (sub_1800FF26C.c)
 *     sub_180103F60 @ 0x180103F60 (sub_180103F60.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043DA08 @ 0x18043DA08 (sub_18043DA08.c)
 *     sub_18043DD2C @ 0x18043DD2C (sub_18043DD2C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800E59E0(__int64 *a1, __int64 a2, __int64 a3)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  __int64 *v8; // rsi
  int v9; // edi
  _WORD *v10; // r14
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ebx
  bool v14; // zf
  __int64 v15; // r15
  __int64 v16; // rcx
  int v17; // esi
  char v18; // r12
  unsigned int v19; // eax
  bool v20; // bl
  unsigned int v21; // ecx
  __int64 v22; // rbx
  HRESULT v23; // edi
  int v24; // esi
  unsigned int v25; // eax
  int v26; // eax
  LPCWCH v27; // rdi
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rsi
  WCHAR *v30; // r9
  int v31; // r14d
  WCHAR *v32; // rdx
  unsigned __int64 v33; // rcx
  int v34; // r10d
  __int64 v35; // r8
  unsigned __int64 v36; // rbx
  WCHAR v37; // ax
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rdi
  _WORD *v40; // rax
  _WORD *v41; // r10
  __int16 *v42; // rdx
  unsigned __int64 v43; // rax
  int v44; // r11d
  __int64 v45; // r9
  _WORD *v46; // r8
  __int16 v47; // cx
  unsigned int v48; // ecx
  unsigned __int64 v49; // rbx
  unsigned __int64 v50; // rdi
  WCHAR *v51; // r10
  unsigned int v52; // eax
  int v53; // esi
  WCHAR *v54; // rdx
  unsigned __int64 v55; // rcx
  int v56; // r11d
  __int64 v57; // r9
  WCHAR *v58; // r8
  WCHAR v59; // ax
  unsigned __int64 v60; // rdi
  int v61; // eax
  unsigned __int64 v62; // rdi
  unsigned int v63; // eax
  int v64; // eax
  int v65; // ebx
  bool v66; // zf
  int v67; // r14d
  unsigned int v68; // ecx
  LPCWCH v69; // rbx
  unsigned __int64 v70; // rdi
  unsigned __int64 v71; // rsi
  _WORD *v72; // rax
  _WORD *v73; // r9
  WCHAR *v74; // rdx
  unsigned __int64 v75; // rcx
  int v76; // r10d
  __int64 v77; // r8
  unsigned __int64 v78; // rdi
  WCHAR v79; // ax
  unsigned __int64 v80; // rsi
  unsigned int v81; // eax
  int v82; // eax
  unsigned __int64 v83; // rsi
  __int64 v84; // rcx
  __int64 v85; // rdx
  WCHAR *v86; // rcx
  int v87; // r9d
  void *v88; // r11
  __int64 v89; // r8
  WCHAR v90; // ax
  __int64 v91; // rcx
  WCHAR *v92; // rax
  char *v93; // rdx
  int v94; // r10d
  __int64 v95; // r8
  char *v96; // r9
  __int16 v97; // ax
  __int64 v98; // rcx
  WCHAR *v99; // rax
  char *v100; // rdx
  int v101; // r10d
  __int64 v102; // r8
  char *v103; // r9
  __int16 v104; // ax
  unsigned __int64 v105; // rbx
  unsigned __int64 v106; // rdi
  char *v107; // rax
  int v108; // ebx
  __int64 v109; // rcx
  __int64 v110; // rdi
  _DWORD *v111; // rax
  unsigned int v112; // ecx
  char *v113; // rax
  int v115; // edi
  unsigned int v116; // eax
  int v117; // eax
  int v118; // ebx
  __int64 v119; // rcx
  int v120; // edi
  unsigned int v121; // eax
  int v122; // eax
  int v123; // ebx
  int v124; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v125; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v126; // [rsp+50h] [rbp-B0h]
  LPCWCH lpString2; // [rsp+58h] [rbp-A8h] BYREF
  LPCWCH lpString1[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v129[6]; // [rsp+70h] [rbp-90h] BYREF
  LPCWCH v130; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH v131; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int i; // [rsp+E0h] [rbp-20h] BYREF
  int v133; // [rsp+E4h] [rbp-1Ch] BYREF
  __int128 v134; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v135; // [rsp+100h] [rbp+0h] BYREF
  __int64 v136; // [rsp+110h] [rbp+10h] BYREF
  __int64 v137; // [rsp+118h] [rbp+18h] BYREF
  char v138; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v139[2]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v140; // [rsp+1A0h] [rbp+A0h]
  WCHAR pszOutBuf[120]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR v142[520]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v143[8]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v126 = a1;
  if ( !(unsigned int)SHCORE_200(a3, &v134) )
    return 2147500037LL;
  v8 = a1 + 13;
  lpString1[0] = (LPCWCH)(a1 + 13);
  if ( (unsigned int)sub_1800FF26C((int)a1 + 104, v5, v6, v7, (__int64)&v134) != -1 )
    return 2147500037LL;
  v136 = 0LL;
  `eh vector constructor iterator'(&v137, 8uLL, 0xCuLL, (void (*)(void *))sub_180101320, (void (*)(void *))FreeIconList);
  v135 = v134;
  v9 = 2560;
  v124 = 2560;
  v10 = CoTaskMemAlloc(0x1400uLL);
  v125 = v10;
  v11 = 0LL;
  i = 0;
  while ( (_DWORD)v11 != 1 && (_DWORD)v11 != 15 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &i);
    v13 = v12;
    if ( v12 < 0 )
    {
      v13 = 1;
      goto LABEL_13;
    }
    if ( v12 )
      goto LABEL_13;
    v11 = i;
  }
  v13 = -2147467259;
  if ( (_DWORD)v11 == 1
    && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &lpString2, 0LL) >= 0
    && CompareStringOrdinal(L"task", -1, lpString2, -1, 1) == 2 )
  {
    v13 = 0;
  }
LABEL_13:
  v14 = v13 == 0;
  if ( v13 < 0 )
  {
    do
    {
      if ( (int)sub_180103F60(v11, a2, L"application") >= 0 )
        goto LABEL_228;
      v116 = 0;
      i = 0;
      while ( v116 != 1 && v116 != 15 )
      {
        v117 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &i);
        v118 = v117;
        if ( v117 < 0 )
        {
          v118 = 1;
          goto LABEL_271;
        }
        if ( v117 )
          goto LABEL_271;
        v116 = i;
      }
      v118 = -2147467259;
      if ( v116 == 1
        && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"task", -1, lpString2, -1, 1) == 2 )
      {
        v118 = 0;
      }
LABEL_271:
      v14 = v118 == 0;
    }
    while ( v118 < 0 );
  }
  if ( !v14 )
    goto LABEL_228;
  while ( 2 )
  {
    if ( v10 )
      *v10 = 0;
    LODWORD(v15) = 0;
    if ( (*(unsigned int (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"id", 0LL)
      || (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &lpString2, 0LL) < 0
      || !v136 && !(unsigned int)sub_1800F29B8(&v136) )
    {
      goto LABEL_138;
    }
    memset(v129, 0, sizeof(v129));
    if ( (unsigned int)SHCORE_200(lpString2, v129) )
    {
      v17 = 0;
      if ( !(*(unsigned int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(
              a2,
              L"needsElevation",
              0LL) )
      {
        v17 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &lpString2, 0LL);
        if ( CompareStringOrdinal(lpString2, -1, L"true", -1, 1) == 2 )
          BYTE1(v129[4]) = 1;
      }
    }
    else
    {
      v17 = -2147467259;
    }
    v18 = 0;
    if ( v17 < 0 )
    {
LABEL_311:
      sub_1800444F8((__int64 *)&v129[3] + 1);
      CoTaskMemFree(*(LPVOID *)&v129[2]);
      CoTaskMemFree(*(LPVOID *)&v129[3]);
      v10 = v125;
      v9 = v124;
      goto LABEL_138;
    }
    while ( !v18 )
    {
      v19 = 0;
      i = 0;
      while ( v19 != 1 && v19 != 15 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &i) )
          goto LABEL_79;
        v19 = i;
      }
      v20 = (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v133) >= 0 && v133 == 15;
      v17 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &lpString2, 0LL);
      if ( v17 < 0 )
        goto LABEL_311;
      if ( CompareStringOrdinal(lpString2, -1, L"task", -1, 1) == 2 )
      {
        if ( !v20 )
          goto LABEL_311;
        v18 = 1;
      }
      else
      {
        if ( CompareStringOrdinal(lpString2, -1, L"name", -1, 1) == 2 && !v20 )
        {
          v48 = 0;
          i = 0;
          while ( v48 - 3 > 1 && v48 != 15 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &i) )
              goto LABEL_311;
            v48 = i;
          }
          if ( v48 == 15 )
            goto LABEL_311;
          if ( (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &lpString2, 0LL) < 0 )
            goto LABEL_311;
          memset(pszOutBuf, 0, sizeof(pszOutBuf));
          if ( SHLoadIndirectString(lpString2, pszOutBuf, 0x78u, 0LL) < 0 )
            goto LABEL_311;
          v49 = -1LL;
          do
            ++v49;
          while ( pszOutBuf[v49] );
          *(_QWORD *)&v129[2] = 0LL;
          v50 = v49 + 1;
          if ( v49 + 1 < v49 )
            goto LABEL_311;
          if ( is_mul_ok(v50, 2uLL) )
          {
            v51 = (WCHAR *)CoTaskMemAlloc(2 * v50);
            *(_QWORD *)&v129[2] = v51;
            if ( !v51 )
              goto LABEL_311;
            v52 = 0;
            v53 = 0;
            if ( v50 > 0x7FFFFFFF )
              goto LABEL_279;
            if ( v49 < 0x7FFFFFFF )
            {
              v54 = pszOutBuf;
              v55 = v49 + 1;
              v56 = 0;
              v57 = 0LL;
              v58 = v51;
              while ( v55 != 1 )
              {
                v59 = *v54;
                if ( !*v54 )
                  break;
                ++v54;
                *v58++ = v59;
                ++v57;
                if ( !--v55 )
                  goto LABEL_275;
              }
              if ( v55 )
                goto LABEL_116;
LABEL_275:
              --v58;
              --v57;
              v56 = -2147024774;
LABEL_116:
              v52 = 0;
              *v58 = 0;
              v60 = v50 - v57;
              if ( v56 >= 0 && v60 > 1 && 2 * v60 > 2 )
              {
                memset(&v51[v57 + 1], 0, 2 * v60 - 2);
                v52 = 0;
              }
              goto LABEL_118;
            }
            if ( v49 != -1LL )
LABEL_279:
              *v51 = 0;
          }
          else
          {
            v53 = -2147024362;
            v52 = 0;
          }
LABEL_118:
          if ( v53 < 0 )
            goto LABEL_311;
          v17 = 0;
          for ( i = 0; v52 != 15 && v52 != 1; v52 = i )
          {
            v61 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &i);
            v17 = v61;
            if ( v61 < 0 )
              goto LABEL_280;
            if ( v61 )
              break;
          }
          goto LABEL_49;
        }
        if ( CompareStringOrdinal(lpString2, -1, L"keywords", -1, 1) == 2 && !v20 && v10 )
        {
          v21 = 0;
          i = 0;
          while ( v21 - 3 > 1 && v21 != 15 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &i) )
              goto LABEL_311;
            v21 = i;
          }
          if ( v21 == 15
            || (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &lpString2, 0LL) < 0 )
          {
            goto LABEL_311;
          }
          v22 = (int)v15;
          v23 = SHLoadIndirectString(lpString2, &v10[v22], v9 - v15, 0LL);
          v24 = v124;
          if ( v23 < 0 )
          {
            while ( sub_180036360() == -2147024774 )
            {
              v120 = sub_18043DD2C(v119, &v125, &v124);
              v10 = v125;
              v24 = v124;
              if ( v120 >= 0 )
              {
                v23 = SHLoadIndirectString(lpString2, &v125[v22], v124 - v15, 0LL);
                if ( v23 >= 0 )
                  goto LABEL_43;
              }
            }
            goto LABEL_311;
          }
LABEL_43:
          v15 = -1LL;
          do
            ++v15;
          while ( v10[v15] );
          if ( (int)v15 > 0 && v10[(int)v15 - 1] != 59 )
          {
            if ( v24 < (int)v15 + 1 )
            {
              v23 = sub_18043DD2C(59LL, &v125, &v124);
              v10 = v125;
              v24 = v124;
            }
            if ( v23 < 0 )
              goto LABEL_311;
            v115 = sub_18007B840(v10, v24, (__int64)L";");
            if ( v115 < 0 )
              goto LABEL_311;
            LODWORD(v15) = v15 + 1;
          }
          v17 = 0;
          v25 = 0;
          i = 0;
          while ( v25 != 15 && v25 != 1 )
          {
            v26 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &i);
            v17 = v26;
            if ( v26 < 0 )
            {
LABEL_280:
              v17 = 1;
              goto LABEL_49;
            }
            if ( v26 )
              goto LABEL_49;
            v25 = i;
          }
          goto LABEL_49;
        }
        if ( CompareStringOrdinal(lpString2, -1, L"command", -1, 1) == 2 && !v20 )
        {
          v67 = 0;
          v68 = 0;
          i = 0;
          while ( v68 - 3 > 1 && v68 != 15 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &i) )
              goto LABEL_311;
            v68 = i;
          }
          if ( v68 == 15 )
            goto LABEL_311;
          if ( (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &lpString2, 0LL) < 0 )
            goto LABEL_311;
          v69 = lpString2;
          v70 = -1LL;
          do
            ++v70;
          while ( lpString2[v70] );
          *(_QWORD *)&v129[3] = 0LL;
          v71 = v70 + 1;
          if ( v70 + 1 < v70 )
            goto LABEL_311;
          if ( is_mul_ok(v71, 2uLL) )
          {
            v72 = CoTaskMemAlloc(2 * v71);
            v73 = v72;
            *(_QWORD *)&v129[3] = v72;
            if ( !v72 )
              goto LABEL_311;
            if ( v71 > 0x7FFFFFFF )
              goto LABEL_291;
            if ( v70 < 0x7FFFFFFF )
            {
              v74 = v72;
              if ( !v69 )
              {
                v69 = &pszStart;
                v70 = 0LL;
              }
              if ( v71 )
              {
                v75 = v71;
                v76 = 0;
                v77 = 0LL;
                v78 = v70 - v71;
                while ( v78 + v75 )
                {
                  v79 = *v69;
                  if ( !*v69 )
                    break;
                  ++v69;
                  *v74++ = v79;
                  ++v77;
                  if ( !--v75 )
                  {
                    --v74;
                    --v77;
                    v76 = -2147024774;
                    break;
                  }
                }
                *v74 = 0;
                v80 = v71 - v77;
                if ( v76 >= 0 && v80 > 1 && 2 * v80 > 2 )
                  memset(&v73[v77 + 1], 0, 2 * v80 - 2);
              }
              goto LABEL_173;
            }
            if ( v70 != -1LL )
LABEL_291:
              *v72 = 0;
          }
          else
          {
            v67 = -2147024362;
          }
LABEL_173:
          if ( v67 < 0 )
            goto LABEL_311;
          v17 = 0;
          v81 = 0;
          i = 0;
          while ( v81 != 15 && v81 != 1 )
          {
            v82 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &i);
            v17 = v82;
            if ( v82 < 0 )
            {
              v17 = 1;
              goto LABEL_184;
            }
            if ( v82 )
              goto LABEL_184;
            v81 = i;
          }
          goto LABEL_184;
        }
        if ( CompareStringOrdinal(lpString2, -1, L"controlpanel", -1, 1) != 2 )
        {
          if ( CompareStringOrdinal(lpString2, -1, L"conditions", -1, 1) == 2 && !v20 )
            v17 = write_double_translated_ansi_nolock(v84, a2, (char *)&v129[3] + 8);
          goto LABEL_50;
        }
        if ( !*(_QWORD *)&v129[3] || !**(_WORD **)&v129[3] )
        {
          v17 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"name", 0LL);
          if ( !v17 )
          {
            if ( (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &lpString2, 0LL) < 0 )
              goto LABEL_311;
            v27 = lpString2;
            v28 = -1LL;
            do
              ++v28;
            while ( lpString2[v28] );
            *(_QWORD *)&v129[3] = 0LL;
            v29 = v28 + 1;
            if ( v28 + 1 < v28 )
              goto LABEL_311;
            if ( !is_mul_ok(v29, 2uLL) )
            {
              v31 = -2147024362;
              goto LABEL_182;
            }
            v30 = (WCHAR *)CoTaskMemAlloc(2 * v29);
            *(_QWORD *)&v129[3] = v30;
            if ( !v30 )
              goto LABEL_311;
            v31 = 0;
            if ( v29 <= 0x7FFFFFFF )
            {
              if ( v28 < 0x7FFFFFFF )
              {
                v32 = v30;
                if ( !v27 )
                {
                  v27 = &pszStart;
                  v28 = 0LL;
                }
                if ( v29 )
                {
                  v33 = v29;
                  v34 = 0;
                  v35 = 0LL;
                  v36 = v28 - v29;
                  while ( v36 + v33 )
                  {
                    v37 = *v27;
                    if ( !*v27 )
                      break;
                    ++v27;
                    *v32++ = v37;
                    ++v35;
                    if ( !--v33 )
                    {
                      --v32;
                      --v35;
                      v34 = -2147024774;
                      break;
                    }
                  }
                  *v32 = 0;
                  v83 = v29 - v35;
                  if ( v34 >= 0 && v83 > 1 && 2 * v83 > 2 )
                    memset(&v30[v35 + 1], 0, 2 * v83 - 2);
                }
LABEL_182:
                if ( v31 < 0 )
                  goto LABEL_311;
                LOBYTE(v129[4]) = 1;
                v17 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(
                        a2,
                        L"page",
                        0LL);
                if ( v17 )
                {
LABEL_184:
                  v10 = v125;
                }
                else
                {
                  if ( (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &lpString2, 0LL) < 0 )
                    goto LABEL_311;
                  memset(v142, 0, sizeof(v142));
                  v85 = 520LL;
                  v86 = v142;
                  v87 = 0;
                  v88 = *(void **)&v129[3];
                  v89 = *(_QWORD *)&v129[3] - (_QWORD)v142;
                  while ( v85 != -2147483126 )
                  {
                    v90 = *(WCHAR *)((char *)v86 + v89);
                    if ( !v90 )
                      break;
                    *v86++ = v90;
                    if ( !--v85 )
                    {
                      --v86;
                      v87 = -2147024774;
                      break;
                    }
                  }
                  *v86 = 0;
                  if ( v87 < 0 )
                    goto LABEL_311;
                  v91 = 520LL;
                  v92 = v142;
                  while ( *v92 )
                  {
                    ++v92;
                    if ( !--v91 )
                      goto LABEL_311;
                  }
                  v93 = (char *)v143 - 2 * v91;
                  v94 = 0;
                  v95 = 2147483646LL;
                  v96 = (char *)((char *)L"\\" - v93);
                  while ( v95 )
                  {
                    v97 = *(_WORD *)&v96[(_QWORD)v93];
                    if ( !v97 )
                      break;
                    *(_WORD *)v93 = v97;
                    v93 += 2;
                    --v95;
                    if ( !--v91 )
                    {
                      v93 -= 2;
                      v94 = -2147024774;
                      break;
                    }
                  }
                  *(_WORD *)v93 = 0;
                  if ( v94 < 0 )
                    goto LABEL_311;
                  v98 = 520LL;
                  v99 = v142;
                  while ( *v99 )
                  {
                    ++v99;
                    if ( !--v98 )
                      goto LABEL_311;
                  }
                  v100 = (char *)v143 - 2 * v98;
                  v101 = 0;
                  v102 = 2147483646LL;
                  v103 = (char *)((char *)lpString2 - v100);
                  while ( v102 )
                  {
                    v104 = *(_WORD *)&v103[(_QWORD)v100];
                    if ( !v104 )
                      break;
                    *(_WORD *)v100 = v104;
                    v100 += 2;
                    --v102;
                    if ( !--v98 )
                    {
                      v100 -= 2;
                      v101 = -2147024774;
                      break;
                    }
                  }
                  *(_WORD *)v100 = 0;
                  if ( v101 < 0 )
                    goto LABEL_311;
                  CoTaskMemFree(v88);
                  v105 = -1LL;
                  do
                    ++v105;
                  while ( v142[v105] );
                  *(_QWORD *)&v129[3] = 0LL;
                  v106 = v105 + 1;
                  if ( v105 + 1 < v105 || !is_mul_ok(v106, 2uLL) )
                  {
                    v17 = -2147024362;
                    goto LABEL_184;
                  }
                  v107 = (char *)CoTaskMemAlloc(2 * v106);
                  *(_QWORD *)&v129[3] = v107;
                  if ( !v107 )
                  {
                    v17 = -2147024882;
                    goto LABEL_184;
                  }
                  v17 = 0;
                  sub_18003E3E0(v107, v105 + 1, v142, v105, 0LL, 0LL, 768);
                  v10 = v125;
                }
LABEL_49:
                v9 = v124;
                goto LABEL_50;
              }
              if ( v28 == -1LL )
                goto LABEL_182;
            }
            *v30 = 0;
            goto LABEL_182;
          }
        }
      }
LABEL_50:
      if ( v17 < 0 )
        goto LABEL_311;
    }
LABEL_79:
    if ( !*(_QWORD *)&v129[2] || !*(_QWORD *)&v129[3] || !**(_WORD **)&v129[2] || !**(_WORD **)&v129[3] )
      goto LABEL_311;
    if ( !v10 || !*v10 )
      goto LABEL_135;
    v38 = -1LL;
    do
      ++v38;
    while ( v10[v38] );
    *((_QWORD *)&v129[2] + 1) = 0LL;
    v39 = v38 + 1;
    if ( v38 + 1 < v38 || !is_mul_ok(v39, 2uLL) )
    {
      v17 = -2147024362;
      goto LABEL_134;
    }
    v40 = CoTaskMemAlloc(2 * v39);
    v41 = v40;
    *((_QWORD *)&v129[2] + 1) = v40;
    if ( !v40 )
    {
      v17 = -2147024882;
      goto LABEL_134;
    }
    v17 = 0;
    if ( v39 > 0x7FFFFFFF )
    {
LABEL_307:
      *v40 = 0;
      goto LABEL_134;
    }
    if ( v38 >= 0x7FFFFFFF )
    {
      if ( v38 == -1LL )
        goto LABEL_134;
      goto LABEL_307;
    }
    v42 = v10;
    v43 = v38 + 1;
    v44 = 0;
    v45 = 0LL;
    v46 = v41;
    while ( v43 != 1 )
    {
      v47 = *v42;
      if ( !*v42 )
        break;
      ++v42;
      *v46++ = v47;
      ++v45;
      if ( !--v43 )
        goto LABEL_303;
    }
    if ( v43 )
      goto LABEL_132;
LABEL_303:
    --v46;
    --v45;
    v44 = -2147024774;
LABEL_132:
    *v46 = 0;
    v62 = v39 - v45;
    if ( v44 >= 0 && v62 > 1 && 2 * v62 > 2 )
      memset(&v41[v45 + 1], 0, 2 * v62 - 2);
LABEL_134:
    v9 = v124;
LABEL_135:
    if ( v17 < 0 )
      goto LABEL_311;
    v129[1] = v134;
    if ( (unsigned int)sub_1800A25B0(*v126, 0x7FFFFFFF, v129) == -1
      || (v139[1] = 0LL, v140 = 0LL, v139[0] = v129[0], (unsigned int)sub_1800A25B0(v136, 0x7FFFFFFF, v139) == -1) )
    {
      CoTaskMemFree(*((LPVOID *)&v129[2] + 1));
      goto LABEL_311;
    }
LABEL_138:
    v63 = 0;
    i = 0;
    while ( v63 != 1 && v63 != 15 )
    {
      v64 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &i);
      v65 = v64;
      if ( v64 < 0 )
      {
        v65 = 1;
        goto LABEL_148;
      }
      if ( v64 )
        goto LABEL_148;
      v63 = i;
    }
    v65 = -2147467259;
    if ( v63 == 1
      && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &v130, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, v130, -1, 1) == 2 )
    {
      v65 = 0;
    }
LABEL_148:
    v66 = v65 == 0;
    if ( v65 >= 0 )
    {
LABEL_149:
      if ( !v66 )
      {
        v8 = (__int64 *)lpString1[0];
        goto LABEL_228;
      }
      continue;
    }
    break;
  }
  while ( (int)sub_180103F60(v16, a2, L"application") < 0 )
  {
    v121 = 0;
    i = 0;
    while ( v121 != 1 && v121 != 15 )
    {
      v122 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &i);
      v123 = v122;
      if ( v122 < 0 )
      {
        v123 = 1;
        goto LABEL_324;
      }
      if ( v122 )
        goto LABEL_324;
      v121 = i;
    }
    v123 = -2147467259;
    if ( v121 == 1
      && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &v131, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, v131, -1, 1) == 2 )
    {
      v123 = 0;
    }
LABEL_324:
    v66 = v123 == 0;
    if ( v123 >= 0 )
      goto LABEL_149;
  }
  v8 = (__int64 *)lpString1[0];
LABEL_228:
  v108 = 0;
  while ( 1 )
  {
    if ( (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, lpString1, 0LL) < 0 )
      goto LABEL_242;
    if ( CompareStringOrdinal(lpString1[0], -1, L"category", -1, 1) != 2 )
      break;
    if ( !v137 )
    {
      v110 = 0LL;
      while ( v108 >= 0 )
      {
        v111 = sub_180069C30(40, 8);
        *(&v137 + v110) = (__int64)v111;
        v108 = -2147024882;
        if ( v111 )
          v108 = 0;
        if ( ++v110 >= 12 )
          goto LABEL_237;
      }
      goto LABEL_328;
    }
LABEL_237:
    if ( v108 < 0 )
      goto LABEL_328;
    sub_1800E6B94(v109, a2, &v137);
    v108 = sub_1800E8138(a2, 0LL);
    if ( v108 < 0 )
      goto LABEL_242;
  }
  if ( (unsigned __int8)sub_1800E88E4(v109, a2) )
    CompareStringOrdinal(lpString1[0], -1, L"application", -1, 1);
LABEL_242:
  if ( v108 < 0 )
  {
LABEL_328:
    sub_18043DA08(v109, &v135);
    goto LABEL_246;
  }
  if ( (unsigned int)sub_1800A25B0(*v8, 0x7FFFFFFF, &v135) == -1 )
  {
    v108 = -2147024882;
    goto LABEL_328;
  }
  v108 = 0;
  v136 = 0LL;
  v112 = 0;
  v113 = &v138;
  do
  {
    *((_QWORD *)v113 - 1) = 0LL;
    *(_QWORD *)v113 = 0LL;
    *((_QWORD *)v113 + 1) = 0LL;
    *((_QWORD *)v113 + 2) = 0LL;
    *((_QWORD *)v113 + 3) = 0LL;
    *((_QWORD *)v113 + 4) = 0LL;
    *((_QWORD *)v113 + 5) = 0LL;
    *((_QWORD *)v113 + 6) = 0LL;
    *((_QWORD *)v113 + 7) = 0LL;
    *((_QWORD *)v113 + 8) = 0LL;
    *((_QWORD *)v113 + 9) = 0LL;
    *((_QWORD *)v113 + 10) = 0LL;
    v112 += 12;
    v113 += 96;
  }
  while ( v112 < 0xC );
LABEL_246:
  if ( v10 )
    CoTaskMemFree(v10);
  `eh vector destructor iterator'(&v137, 8uLL, 0xCuLL, (void (*)(void *))FreeIconList);
  return (unsigned int)v108;
}
