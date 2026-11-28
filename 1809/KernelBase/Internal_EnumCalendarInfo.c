/*
 * XREFs of Internal_EnumCalendarInfo @ 0x18003DA60
 * Callers:
 *     EnumCalendarInfoExEx @ 0x18003D9F0 (EnumCalendarInfoExEx.c)
 *     EnumCalendarInfoExW @ 0x1800C7930 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800C79A0 (EnumCalendarInfoW.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180008064 (GetLocaleNullStringFromArrayInPool.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     IsValidCalendarType @ 0x18003D980 (IsValidCalendarType.c)
 *     GetCalendar @ 0x18003E0F0 (GetCalendar.c)
 *     GetTwoDigitYearInfo @ 0x1800730D8 (GetTwoDigitYearInfo.c)
 *     ParseUIntDownTempBuffer @ 0x18007BCE8 (ParseUIntDownTempBuffer.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     GetEraNameCountedString @ 0x1800C4980 (GetEraNameCountedString.c)
 *     GetPtrCalData @ 0x1800C4C10 (GetPtrCalData.c)
 *     GetPtrCalDataArray @ 0x1800C4C40 (GetPtrCalDataArray.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800C8310 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumCalendarInfo(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        unsigned int *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned __int16 *p_Destination; // r14
  __int16 v11; // bx
  const wchar_t *LocaleNullStringFromArrayInPool; // r12
  __int64 v14; // r8
  unsigned __int16 *v15; // r15
  int v16; // r10d
  unsigned int v17; // edi
  unsigned int v18; // ebx
  __int64 v19; // rdx
  unsigned int v20; // r15d
  __int64 v21; // rax
  __int64 v22; // r11
  __int64 v23; // r14
  __int16 v24; // dx
  const WCHAR *v25; // rbx
  __int16 v26; // cx
  __int64 v27; // r15
  __int16 v28; // ax
  __int64 v29; // rdx
  unsigned int *v30; // r14
  unsigned __int64 v31; // rbx
  _WORD *v32; // rcx
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // eax
  unsigned int v38; // ebx
  __int64 v39; // rax
  int v40; // eax
  bool v41; // zf
  unsigned __int16 *v42; // r8
  unsigned __int16 v43; // bx
  const void *v44; // r8
  unsigned __int16 *v45; // rcx
  __int64 v46; // r8
  unsigned int v47; // edx
  __int64 v48; // rdx
  __int64 v49; // r8
  int v50; // r10d
  __int64 v51; // rax
  unsigned __int16 *v52; // rax
  unsigned __int16 *v53; // r12
  unsigned int v54; // ebx
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // rax
  _BYTE *v58; // rcx
  bool v59; // zf
  int v60; // eax
  _BYTE *v61; // rcx
  __int64 v62; // r8
  unsigned __int16 v63; // r15
  __int64 PtrCalData; // rax
  __int16 v65; // dx
  unsigned __int16 v66; // ax
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // r8
  int v73; // r10d
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rcx
  __int64 PtrCalDataArray; // rax
  unsigned int v78; // eax
  __int64 v79; // rcx
  __int64 v80; // rcx
  int v81; // eax
  DWORD v82; // ecx
  unsigned __int16 *v83; // r12
  unsigned int v84; // edi
  _WORD *v85; // rbx
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 Calendar; // rax
  int v89; // eax
  int v90; // eax
  __int16 v91; // [rsp+50h] [rbp-B0h]
  __int16 v92; // [rsp+54h] [rbp-ACh]
  unsigned int v93; // [rsp+58h] [rbp-A8h]
  unsigned int v94; // [rsp+5Ch] [rbp-A4h]
  const wchar_t *v95; // [rsp+60h] [rbp-A0h]
  int v96; // [rsp+68h] [rbp-98h]
  unsigned int v97; // [rsp+6Ch] [rbp-94h] BYREF
  int v98; // [rsp+70h] [rbp-90h]
  int v99; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 *v100; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v101; // [rsp+80h] [rbp-80h]
  __int64 v102; // [rsp+88h] [rbp-78h]
  __int16 Destination; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v104[30]; // [rsp+92h] [rbp-6Eh] BYREF
  _BYTE v105[160]; // [rsp+B0h] [rbp-50h] BYREF

  p_Destination = (unsigned __int16 *)&Destination;
  v95 = 0LL;
  v96 = 0;
  v92 = 0;
  v11 = a3;
  v91 = 0;
  v99 = 1;
  v100 = (unsigned __int16 *)&Destination;
  LocaleNullStringFromArrayInPool = 0LL;
  if ( !a2 || !a1 )
    goto LABEL_207;
  v98 = (a4 >> 28) & 1;
  if ( (_DWORD)a3 != -1 )
  {
    if ( (unsigned __int16)IsValidCalendarType(a2, (unsigned int)a3, a3) )
    {
      v15 = (unsigned __int16 *)v104;
      Destination = v11;
      v101 = (unsigned __int16 *)v104;
      v102 = 0LL;
      goto LABEL_6;
    }
LABEL_207:
    v82 = 87;
LABEL_208:
    SetLastError_0(v82);
    return 0LL;
  }
  v42 = (unsigned __int16 *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 124LL));
  v43 = *v42;
  v44 = v42 + 1;
  if ( v43 > 0xEu )
    v43 = 14;
  if ( memcpy_s(&Destination, 0x1EuLL, v44, 2LL * v43) )
  {
    v43 = 0;
    Destination = 0;
  }
  v15 = (unsigned __int16 *)&v104[2 * v43 - 2];
  v101 = v15;
  if ( (unsigned int)GetLocaleInfoHelper((__int64)a2, 536875017LL, (wchar_t *)&v97, 2) )
  {
    v45 = (unsigned __int16 *)&Destination;
    if ( &Destination >= (__int16 *)v15 )
      goto LABEL_98;
    do
    {
      if ( v97 == *v45 )
        break;
      ++v45;
    }
    while ( v45 < v15 );
    if ( v45 >= v15 )
    {
LABEL_98:
      *v15++ = v97;
      v101 = v15;
    }
  }
  v102 = 1LL;
LABEL_6:
  v16 = a4;
  v94 = a4;
  v17 = a4 & 0xFFFFFFF;
  if ( v17 == 1 )
  {
    if ( &Destination >= (__int16 *)v15 )
      return 1LL;
    while ( 1 )
    {
      v38 = *p_Destination;
      v39 = ParseUIntDownTempBuffer(*p_Destination, v105);
      if ( a7 )
      {
        v40 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v39, v38, 0LL, a8);
      }
      else
      {
        if ( a5 )
        {
          if ( a6 == 1 )
            v90 = a1(v39, v38);
          else
            v90 = ((__int64 (__fastcall *)(__int64))a1)(v39);
          v41 = v90 == 1;
          goto LABEL_59;
        }
        v40 = NlsDispatchAnsiEnumProc(*a2, a1, v94, v39, 0LL, v38, 0, 0LL, a6);
      }
      v41 = v40 == 1;
LABEL_59:
      if ( v41 && ++p_Destination < v15 )
        continue;
      return 1LL;
    }
  }
  if ( v17 == 2 )
  {
    if ( &Destination < (__int16 *)v15 )
    {
      v83 = (unsigned __int16 *)&Destination;
      do
      {
        v84 = *v83;
        v85 = (_WORD *)*((_QWORD *)a2 + 5);
        v86 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 212LL);
        v87 = v84 - 1;
        if ( (_DWORD)v86 && (unsigned int)v87 < (unsigned __int16)v85[v86] )
        {
          _mm_lfence();
          v85 += *(unsigned int *)&v85[2 * v87 + 1 + v86] + 1;
        }
        if ( !*v85 )
        {
          Calendar = GetCalendar(a2, *v83);
          v16 = v94;
          if ( Calendar )
            v85 = (_WORD *)(qword_1802684A0 + 2 + 2LL * *(unsigned int *)(Calendar + 40));
        }
        if ( a7 )
        {
          v89 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v85, v84, 0LL, a8);
        }
        else if ( a5 )
        {
          if ( a6 == 1 )
            v89 = a1(v85, v84);
          else
            v89 = a1(v85, v87);
        }
        else
        {
          v89 = NlsDispatchAnsiEnumProc(*a2, a1, (unsigned int)v16, v85, 0LL, v84, 0, 0LL, a6);
        }
        if ( v89 != 1 )
          break;
        v16 = v94;
        ++v83;
      }
      while ( v83 < v15 );
    }
    return 1LL;
  }
  if ( v17 == 48 && v16 >= 0 )
  {
    if ( &Destination >= (__int16 *)v15 )
      return 1LL;
    v52 = (unsigned __int16 *)&Destination;
    v53 = v101;
    while ( 1 )
    {
      v54 = *v52;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           *v52,
                           v105,
                           v14,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
        || (unsigned int)GetTwoDigitYearInfo(
                           v54,
                           v105,
                           v55,
                           L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        break;
      }
      v56 = GetCalendar(a2, v54);
      if ( v56 && *(_WORD *)(v56 + 2) )
      {
        v57 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(v56 + 2), v105);
        if ( !a7 )
        {
          if ( a5 )
          {
            v58 = (_BYTE *)v57;
            v59 = a6 == 1;
LABEL_109:
            if ( v59 )
              v60 = a1(v58, v54);
            else
              v60 = ((__int64 (__fastcall *)(_BYTE *))a1)(v58);
          }
          else
          {
            v60 = NlsDispatchAnsiEnumProc(*a2, a1, v94, v57, 0LL, v54, 0, 0LL, a6);
          }
          goto LABEL_120;
        }
        v61 = (_BYTE *)v57;
        goto LABEL_119;
      }
LABEL_121:
      v52 = v100 + 1;
      v100 = v52;
      if ( v52 >= v53 )
        return 1LL;
    }
    if ( !a7 )
    {
      if ( a5 )
      {
        v58 = v105;
        v59 = a6 == 1;
        goto LABEL_109;
      }
      v60 = NlsDispatchAnsiEnumProc(*a2, a1, v94, v105, 0LL, v54, 0, 0LL, a6);
LABEL_120:
      if ( v60 != 1 )
        return 1LL;
      goto LABEL_121;
    }
    v61 = v105;
LABEL_119:
    v60 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64))a1)(v61, v54, 0LL, a8);
    goto LABEL_120;
  }
  if ( &Destination >= (__int16 *)v15 )
    return 1LL;
  while ( 1 )
  {
    v18 = *p_Destination;
    v19 = *p_Destination;
    v97 = 0;
    v20 = 0;
    v93 = v18;
    v21 = GetCalendar(a2, v19);
    v22 = 0LL;
    v23 = v21;
    if ( !v21 )
      goto LABEL_47;
    if ( v17 <= 0x2E )
      break;
    if ( v17 == 47 )
    {
      v25 = (const WCHAR *)(qword_1802684A0 + 2LL * *(unsigned int *)(v21 + 8));
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                        + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 100LL));
      v95 = LocaleNullStringFromArrayInPool;
LABEL_51:
      v24 = 2;
      v26 = 2;
      v92 = 2;
      v91 = 2;
      goto LABEL_52;
    }
    if ( v17 == 48 )
    {
      v80 = *(unsigned __int16 *)(v21 + 2);
      v99 = 0;
      v25 = (const WCHAR *)ParseUIntDownTempBuffer(v80, v105);
      v22 = 0LL;
      goto LABEL_77;
    }
    if ( v17 <= 0x37 )
    {
      v25 = (const WCHAR *)qword_1802684A0;
      v96 = 1;
      v46 = (v17 - 48) % 7;
      if ( *(_DWORD *)(v21 + 52) )
      {
        v79 = *(unsigned int *)(v21 + 52);
        if ( (unsigned int)v46 < *(unsigned __int16 *)(qword_1802684A0 + 2 * v79) )
        {
          _mm_lfence();
          v25 = (const WCHAR *)(qword_1802684A0 + 2LL * *(unsigned int *)(qword_1802684A0 + 2 * (v79 + 2 * v46) + 2) + 2);
        }
      }
      v47 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 284LL);
      goto LABEL_76;
    }
    if ( v17 != 57 )
    {
      if ( v17 == 56 )
      {
        v24 = 2;
        v92 = 2;
        v25 = (const WCHAR *)(qword_1802684A0 + 2LL * *(unsigned int *)(v21 + 44));
        v51 = *((_QWORD *)a2 + 4);
        if ( a2[16] < 6 )
        {
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                            + 2LL
                                                            + 2LL * *(unsigned int *)(v51 + 260));
          v26 = 0;
        }
        else
        {
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(v51 + 320));
          v26 = 2;
        }
        v95 = LocaleNullStringFromArrayInPool;
        v91 = v26;
        goto LABEL_21;
      }
      if ( v17 == 58 )
      {
        if ( dword_180268484 < 4 )
          v25 = (const WCHAR *)&unk_1801D24CC;
        else
          v25 = (const WCHAR *)(qword_1802684A0 + 2 + 2LL * *(unsigned int *)(v21 + 56));
        if ( a2[16] < 4 )
          LocaleNullStringFromArrayInPool = L"dddd, MMMM dd";
        else
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                            + 2LL
                                                            + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 304LL));
        v95 = LocaleNullStringFromArrayInPool;
LABEL_77:
        v26 = v22;
        v24 = v22;
LABEL_20:
        v91 = v26;
        v92 = v24;
        goto LABEL_21;
      }
      if ( v17 > 0x3C || v18 != 3 )
      {
LABEL_182:
        v82 = 1004;
        goto LABEL_208;
      }
      v75 = *(unsigned int *)(v21 + 20);
      v76 = 3LL;
      goto LABEL_149;
    }
LABEL_39:
    if ( v18 == 1 )
    {
      v34 = *((_QWORD *)a2 + 4);
      v25 = &word_1801AA044;
      if ( v17 == 57 )
        v35 = *(unsigned int *)(v34 + 268);
      else
        v35 = *(unsigned int *)(v34 + 264);
      v24 = 0;
      v92 = 0;
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL + 2 * v35);
      v26 = 0;
      v91 = 0;
      v95 = LocaleNullStringFromArrayInPool;
      goto LABEL_21;
    }
    v75 = *(unsigned int *)(v21 + 20);
    if ( !(_DWORD)v75 && v18 != 3 )
    {
      v95 = 0LL;
      LocaleNullStringFromArrayInPool = 0LL;
      if ( v17 == 57 )
        v78 = *(_DWORD *)(v21 + 48);
      else
        v78 = *(_DWORD *)(v21 + 16);
      v25 = (const WCHAR *)(qword_1802684A0 + 2LL * v78);
      goto LABEL_51;
    }
    v76 = v18;
LABEL_149:
    v20 = v17;
    v97 = v17;
    PtrCalDataArray = GetPtrCalDataArray(v76, qword_1802684A0, v75);
    v26 = v91;
    v25 = (const WCHAR *)PtrCalDataArray;
    v24 = v92;
    v22 = 0LL;
LABEL_52:
    if ( v20 )
      goto LABEL_124;
LABEL_21:
    v27 = v22;
    v28 = v24;
    if ( v96 == (_DWORD)v22 || *v25 != (_WORD)v22 )
    {
      v27 = qword_1802684A0;
      if ( *v25 != (_WORD)v22 )
      {
        v29 = v93;
        goto LABEL_26;
      }
    }
    else
    {
      v25 = &word_1801AA044;
    }
    v29 = v93;
    if ( v99 != (_DWORD)v22 && (v93 == 1 || v102 == v22) )
    {
      v27 = *((_QWORD *)a2 + 5);
      v25 = LocaleNullStringFromArrayInPool;
      v28 = v26;
    }
LABEL_26:
    if ( v28 )
    {
      v30 = (unsigned int *)(v25 + 1);
      LocaleNullStringFromArrayInPool = v25;
      v95 = v25;
      v31 = (unsigned __int64)&v25[2 * *v25 + 1];
      while ( (unsigned __int64)v30 < v31 )
      {
        v32 = (_WORD *)(v27 + 2 * (*v30 + 1LL));
        if ( *v32 != (_WORD)v22 )
        {
          if ( a7 == (_DWORD)v22 )
          {
            if ( a5 == (_DWORD)v22 )
              v33 = NlsDispatchAnsiEnumProc(*a2, a1, v94, v27 + 2 * (*v30 + 1LL), v22, v29, v22, v22, a6);
            else
              v33 = ((__int64 (__fastcall *)(_WORD *, __int64, __int64))a1)(v32, v29, 1LL);
          }
          else
          {
            v33 = ((__int64 (__fastcall *)(_WORD *, __int64, _QWORD, __int64))a1)(v32, v29, 0LL, a8);
          }
          if ( v33 != 1 )
            return 1LL;
          v22 = 0LL;
        }
        v29 = v93;
        ++v30;
      }
    }
    else if ( *v25 != (_WORD)v22 )
    {
      if ( a7 == (_DWORD)v22 )
        v36 = a5 == (_DWORD)v22
            ? NlsDispatchAnsiEnumProc(*a2, a1, v94, v25, v22, v29, v22, v22, a6)
            : ((__int64 (__fastcall *)(const WCHAR *, __int64, __int64))a1)(v25, v29, 1LL);
      else
        v36 = ((__int64 (__fastcall *)(const WCHAR *, __int64, _QWORD, __int64))a1)(v25, v29, 0LL, a8);
      if ( v36 != 1 )
        return 1LL;
    }
LABEL_47:
    p_Destination = v100 + 1;
    v100 = p_Destination;
    if ( p_Destination >= v101 )
      return 1LL;
  }
  if ( v17 >= 0x22 )
  {
    v71 = *((_QWORD *)a2 + 4);
    v72 = v17 - 34;
    v25 = (const WCHAR *)qword_1802684A0;
    v96 = 1;
    v73 = *(_DWORD *)(v71 + 208) != 0 ? v98 : 0;
    v98 = v73;
    if ( *(_DWORD *)(v21 + 36) )
    {
      v74 = *(unsigned int *)(v21 + 36);
      if ( (unsigned int)v72 < *(unsigned __int16 *)(qword_1802684A0 + 2 * v74) )
      {
        _mm_lfence();
        v71 = *((_QWORD *)a2 + 4);
        v25 = (const WCHAR *)(qword_1802684A0 + 2LL * *(unsigned int *)(qword_1802684A0 + 2 * (v74 + 2 * v72) + 2) + 2);
      }
    }
    if ( v73 )
      v47 = *(_DWORD *)(v71 + 208);
    else
      v47 = *(_DWORD *)(v71 + 200);
    LODWORD(v46) = v17 - 34;
    goto LABEL_76;
  }
  if ( v17 == 6 )
  {
    v24 = 2;
    v25 = (const WCHAR *)(qword_1802684A0 + 2LL * *(unsigned int *)(v21 + 12));
    LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                      + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 96LL));
    v26 = 2;
LABEL_19:
    v95 = LocaleNullStringFromArrayInPool;
    goto LABEL_20;
  }
  if ( v17 > 6 )
  {
    if ( v17 > 0xD )
    {
      if ( v17 <= 0x14 )
      {
        v25 = (const WCHAR *)qword_1802684A0;
        v96 = 1;
        v46 = (v17 - 13) % 7;
        if ( *(_DWORD *)(v21 + 28) )
        {
          v69 = *(unsigned int *)(v21 + 28);
          if ( (unsigned int)v46 < *(unsigned __int16 *)(qword_1802684A0 + 2 * v69) )
          {
            _mm_lfence();
            v25 = (const WCHAR *)(qword_1802684A0
                                + 2LL * *(unsigned int *)(qword_1802684A0 + 2 * (v69 + 2 * v46) + 2)
                                + 2);
          }
        }
        v47 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 192LL);
      }
      else
      {
        v48 = *((_QWORD *)a2 + 4);
        v49 = v17 - 21;
        v25 = (const WCHAR *)qword_1802684A0;
        v96 = 1;
        v50 = *(_DWORD *)(v48 + 204) != 0 ? v98 : 0;
        v98 = v50;
        if ( *(_DWORD *)(v21 + 32) )
        {
          v68 = *(unsigned int *)(v21 + 32);
          if ( (unsigned int)v49 < *(unsigned __int16 *)(qword_1802684A0 + 2 * v68) )
          {
            _mm_lfence();
            v48 = *((_QWORD *)a2 + 4);
            v25 = (const WCHAR *)(qword_1802684A0
                                + 2LL * *(unsigned int *)(qword_1802684A0 + 2 * (v68 + 2 * v49) + 2)
                                + 2);
          }
        }
        if ( v50 )
          v47 = *(_DWORD *)(v48 + 204);
        else
          v47 = *(_DWORD *)(v48 + 196);
        LODWORD(v46) = v17 - 21;
      }
    }
    else
    {
      v25 = (const WCHAR *)qword_1802684A0;
      v96 = 1;
      v46 = (v17 - 6) % 7;
      if ( *(_DWORD *)(v21 + 24) )
      {
        v70 = *(unsigned int *)(v21 + 24);
        if ( (unsigned int)v46 < *(unsigned __int16 *)(qword_1802684A0 + 2 * v70) )
        {
          _mm_lfence();
          v25 = (const WCHAR *)(qword_1802684A0 + 2LL * *(unsigned int *)(qword_1802684A0 + 2 * (v70 + 2 * v46) + 2) + 2);
        }
      }
      v47 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 188LL);
    }
LABEL_76:
    LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(*((_QWORD *)a2 + 5), v47, v46);
    v95 = LocaleNullStringFromArrayInPool;
    goto LABEL_77;
  }
  if ( v17 != 3 )
  {
    if ( v17 != 4 )
    {
      if ( v17 != 5 )
        goto LABEL_182;
      v24 = 2;
      v25 = (const WCHAR *)(qword_1802684A0 + 2LL * *(unsigned int *)(v21 + 4));
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                        + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 92LL));
      v26 = 2;
      goto LABEL_19;
    }
    goto LABEL_39;
  }
  v62 = *(unsigned int *)(v21 + 20);
  v97 = 3;
  v25 = (const WCHAR *)GetPtrCalDataArray(v18, qword_1802684A0, v62);
LABEL_124:
  v63 = 1;
  if ( (unsigned int)*v25 + 1 <= 1 )
  {
LABEL_171:
    LocaleNullStringFromArrayInPool = v95;
    goto LABEL_47;
  }
  while ( 1 )
  {
    PtrCalData = GetPtrCalData(v93, qword_1802684A0, v25 + 1, v63);
    if ( v97 == 3 )
    {
      v65 = *(_WORD *)(PtrCalData + 10);
      v66 = -v65;
      if ( v65 >= 0 )
        v66 = v65 + 1;
      v67 = ParseUIntDownTempBuffer(v66, v105);
    }
    else
    {
      v67 = GetEraNameCountedString(v93, v23, *(unsigned __int16 *)(PtrCalData + 2), v97) + 2;
    }
    if ( a7 )
    {
      v81 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v67, v93, 0LL, a8);
    }
    else if ( a5 )
    {
      v81 = a6 == 1 ? a1(v67, v93) : ((__int64 (__fastcall *)(__int64))a1)(v67);
    }
    else
    {
      v81 = NlsDispatchAnsiEnumProc(*a2, a1, v94, v67, 0LL, v93, 0, 0LL, a6);
    }
    if ( v81 != 1 )
      return 1LL;
    if ( ++v63 >= (unsigned int)*v25 + 1 )
      goto LABEL_171;
  }
}
