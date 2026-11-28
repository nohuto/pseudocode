/*
 * XREFs of Internal_EnumCalendarInfo @ 0x18000AD60
 * Callers:
 *     EnumCalendarInfoExEx @ 0x18000ACF0 (EnumCalendarInfoExEx.c)
 *     EnumCalendarInfoExW @ 0x1800B0F70 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800B0FE0 (EnumCalendarInfoW.c)
 * Callees:
 *     IsValidCalendarType @ 0x18000AC54 (IsValidCalendarType.c)
 *     GetCalendar @ 0x18000AC90 (GetCalendar.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     GetTwoDigitYearInfo @ 0x180052E34 (GetTwoDigitYearInfo.c)
 *     ParseUIntDownTempBuffer @ 0x18006E944 (ParseUIntDownTempBuffer.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     GetEraNameCountedString @ 0x1800AE690 (GetEraNameCountedString.c)
 *     GetPtrCalData @ 0x1800AE8B0 (GetPtrCalData.c)
 *     GetPtrCalDataArray @ 0x1800AE8E0 (GetPtrCalDataArray.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x1800B11EC (GetLocaleNullStringFromArrayInPool.c)
 *     GetLocaleNullStringFromArrayInPoolTestArray @ 0x1800B1210 (GetLocaleNullStringFromArrayInPoolTestArray.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800B1980 (NlsDispatchAnsiEnumProc.c)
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
  unsigned int v11; // r11d
  __int16 v12; // r9
  unsigned __int16 *v13; // r14
  unsigned __int16 *v14; // rcx
  int v15; // r10d
  unsigned int v16; // esi
  unsigned __int16 *v17; // r13
  unsigned int v18; // eax
  __int64 v19; // r12
  unsigned int v20; // edi
  __int64 v21; // rax
  __int64 v22; // r10
  __int64 v23; // r13
  __int64 v24; // r9
  const WCHAR *v25; // rdi
  __int64 v26; // rcx
  const wchar_t *LocaleNullStringFromArrayInPool; // r8
  __int64 v28; // rcx
  __int16 v29; // ax
  __int64 v30; // rdx
  unsigned int *v31; // r13
  unsigned __int64 v32; // rdi
  _WORD *v33; // rcx
  int v34; // eax
  int v36; // eax
  __int64 v37; // rax
  unsigned int v38; // ecx
  unsigned int v39; // edi
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // rax
  unsigned __int16 *v43; // r14
  __int64 v44; // rax
  unsigned int v45; // edi
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rax
  bool v49; // zf
  _BYTE *v50; // rcx
  int v51; // eax
  _BYTE *v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rax
  const WCHAR *v55; // rcx
  unsigned int v56; // eax
  unsigned __int16 v57; // dx
  __int64 v58; // r9
  __int64 v59; // rdx
  unsigned int v60; // r12d
  __int64 PtrCalData; // rax
  __int16 v62; // ax
  unsigned __int16 v63; // ax
  unsigned int v64; // r10d
  __int64 v65; // r11
  __int64 v66; // r8
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // r11
  __int64 v70; // r8
  __int64 v71; // rcx
  __int64 PtrCalDataArray; // rax
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rax
  int v77; // eax
  unsigned int v78; // ecx
  DWORD v79; // ecx
  unsigned int v80; // esi
  _WORD *LocaleNullStringFromArrayInPoolTestArray; // rdi
  unsigned int v82; // r10d
  int v83; // r11d
  __int64 Calendar; // rax
  int v85; // eax
  unsigned int v86; // [rsp+50h] [rbp-B0h]
  __int16 v87; // [rsp+54h] [rbp-ACh]
  unsigned int v88; // [rsp+58h] [rbp-A8h]
  const wchar_t *v89; // [rsp+60h] [rbp-A0h]
  int v90; // [rsp+68h] [rbp-98h]
  int v91; // [rsp+6Ch] [rbp-94h]
  _WORD v92[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v93; // [rsp+74h] [rbp-8Ch]
  unsigned int v94; // [rsp+78h] [rbp-88h]
  __int64 v95; // [rsp+80h] [rbp-80h]
  int v96; // [rsp+88h] [rbp-78h]
  __int64 v97; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v98; // [rsp+98h] [rbp-68h]
  _BYTE v99[160]; // [rsp+A0h] [rbp-60h] BYREF

  v89 = 0LL;
  v91 = 0;
  v87 = 0;
  LOWORD(v86) = 0;
  v11 = 1;
  v96 = 1;
  if ( !a2 || !a1 )
    goto LABEL_179;
  v90 = (a4 >> 28) & 1;
  if ( (_DWORD)a3 == -1 )
  {
    v42 = *((_QWORD *)a2 + 4);
    v97 = 1LL;
    v43 = (unsigned __int16 *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(v42 + 124));
    v14 = &v43[*v43];
    v13 = v43 + 1;
    goto LABEL_6;
  }
  if ( !(unsigned __int16)IsValidCalendarType((__int64)a2, a3) )
  {
LABEL_179:
    v79 = 87;
LABEL_180:
    SetLastError_0(v79);
    return 0LL;
  }
  v92[0] = v12;
  v13 = v92;
  v14 = v92;
  v97 = 0LL;
LABEL_6:
  v15 = a4;
  v88 = a4;
  v16 = a4 & 0xFFFFFFF;
  v17 = v14 + 1;
  v98 = v14 + 1;
  if ( v16 == v11 )
  {
    for ( ; v13 < v17; ++v13 )
    {
      v39 = *v13;
      v40 = ParseUIntDownTempBuffer(*v13, v99);
      if ( a7 )
      {
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v40, v39, 0LL, a8);
      }
      else if ( a5 )
      {
        if ( a6 == 1 )
          v41 = a1(v40, v39);
        else
          v41 = ((__int64 (__fastcall *)(__int64))a1)(v40);
      }
      else
      {
        v41 = NlsDispatchAnsiEnumProc(*a2, a1, v88, v40, 0LL, v39, 0, 0LL, a6);
      }
      v11 = 1;
      if ( v41 != 1 )
        break;
    }
    return v11;
  }
  v18 = v16 - v11 - v11;
  if ( !v18 )
  {
    for ( ; v13 < v17; ++v13 )
    {
      v80 = *v13;
      LocaleNullStringFromArrayInPoolTestArray = (_WORD *)GetLocaleNullStringFromArrayInPoolTestArray(
                                                            *((_QWORD *)a2 + 5),
                                                            *(unsigned int *)(*((_QWORD *)a2 + 4) + 212LL),
                                                            v80 - 1);
      if ( !*LocaleNullStringFromArrayInPoolTestArray )
      {
        Calendar = GetCalendar((__int64)a2, v80);
        v82 = v88;
        v83 = 1;
        if ( Calendar )
          LocaleNullStringFromArrayInPoolTestArray = (_WORD *)(qword_18023F540
                                                             + 2
                                                             + 2LL * *(unsigned int *)(Calendar + 40));
      }
      if ( a7 )
      {
        v85 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(
                LocaleNullStringFromArrayInPoolTestArray,
                v80,
                0LL,
                a8);
      }
      else if ( a5 )
      {
        if ( a6 == v83 )
          v85 = a1(LocaleNullStringFromArrayInPoolTestArray, v80);
        else
          v85 = ((__int64 (__fastcall *)(_WORD *))a1)(LocaleNullStringFromArrayInPoolTestArray);
      }
      else
      {
        v85 = NlsDispatchAnsiEnumProc(*a2, a1, v82, LocaleNullStringFromArrayInPoolTestArray, 0LL, v80, 0, 0LL, a6);
      }
      v11 = 1;
      if ( v85 != 1 )
        break;
    }
    return v11;
  }
  if ( v18 == 46 && v15 >= 0 )
  {
    if ( v13 >= v17 )
      return v11;
    while ( 1 )
    {
      v45 = *v13;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           *v13,
                           v99,
                           a3,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
        || (unsigned int)GetTwoDigitYearInfo(v45, v99, v46, L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        break;
      }
      v47 = GetCalendar((__int64)a2, v45);
      if ( v47 && *(_WORD *)(v47 + 2) )
      {
        v48 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(v47 + 2), v99);
        if ( !a7 )
        {
          if ( a5 )
          {
            v49 = a6 == 1;
            v50 = (_BYTE *)v48;
LABEL_86:
            if ( v49 )
              v51 = a1(v50, v45);
            else
              v51 = ((__int64 (__fastcall *)(_BYTE *))a1)(v50);
          }
          else
          {
            v51 = NlsDispatchAnsiEnumProc(*a2, a1, v88, v48, 0LL, v45, 0, 0LL, a6);
          }
          goto LABEL_96;
        }
        v52 = (_BYTE *)v48;
        goto LABEL_92;
      }
      v11 = 1;
LABEL_99:
      if ( ++v13 >= v98 )
        return v11;
    }
    if ( !a7 )
    {
      if ( a5 )
      {
        v50 = v99;
        v49 = a6 == 1;
        goto LABEL_86;
      }
      v51 = NlsDispatchAnsiEnumProc(*a2, a1, v88, v99, 0LL, v45, 0, 0LL, a6);
LABEL_96:
      v11 = 1;
      if ( v51 != 1 )
        return v11;
      goto LABEL_99;
    }
    v52 = v99;
LABEL_92:
    v51 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64))a1)(v52, v45, 0LL, a8);
    goto LABEL_96;
  }
  if ( v13 >= v17 )
    return v11;
  v19 = qword_18023F540;
  while ( 1 )
  {
    v20 = *v13;
    LODWORD(v95) = 0;
    v94 = v20;
    v21 = GetCalendar((__int64)a2, v20);
    v22 = 0LL;
    v23 = v21;
    if ( !v21 )
    {
      v11 = 1;
      goto LABEL_36;
    }
    if ( v16 <= 0x2E )
      break;
    if ( v16 == 47 )
    {
      v25 = (const WCHAR *)(v19 + 2LL * *(unsigned int *)(v21 + 8));
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                        + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 100LL));
      v24 = 2LL;
      v89 = LocaleNullStringFromArrayInPool;
      v86 = 2;
      v87 = 2;
LABEL_54:
      v11 = 1;
      goto LABEL_55;
    }
    if ( v16 == 48 )
    {
      v74 = *(unsigned __int16 *)(v21 + 2);
      v96 = 0;
      v75 = ParseUIntDownTempBuffer(v74, v99);
      v19 = qword_18023F540;
      v22 = 0LL;
      LocaleNullStringFromArrayInPool = v89;
      v24 = 0LL;
      v86 = 0;
      v25 = (const WCHAR *)v75;
      v87 = 0;
      goto LABEL_21;
    }
    if ( v16 <= 0x37 )
    {
      v91 = 1;
      v25 = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(v19, *(unsigned int *)(v21 + 52), (v16 - 48) % 7);
      v68 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 284LL);
      goto LABEL_115;
    }
    if ( v16 != 57 )
    {
      if ( v16 == 56 )
      {
        v87 = 2;
        v11 = 1;
        v25 = (const WCHAR *)(v19 + 2LL * *(unsigned int *)(v21 + 44));
        v44 = *((_QWORD *)a2 + 4);
        if ( a2[16] < 6 )
        {
          v24 = 0LL;
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                            + 2 * (*(unsigned int *)(v44 + 260) + 1LL));
        }
        else
        {
          v24 = 2LL;
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(v44 + 320));
        }
        v89 = LocaleNullStringFromArrayInPool;
        v86 = v24;
        goto LABEL_22;
      }
      if ( v16 == 58 )
      {
        if ( dword_18023F524 < 4 )
          v25 = (const WCHAR *)&unk_1801AEB1C;
        else
          v25 = (const WCHAR *)(v19 + 2 * (*(unsigned int *)(v21 + 56) + 1LL));
        if ( a2[16] < 4 )
          LocaleNullStringFromArrayInPool = L"dddd, MMMM dd";
        else
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                            + 2 * (*(unsigned int *)(*((_QWORD *)a2 + 4) + 304LL) + 1LL));
        v89 = LocaleNullStringFromArrayInPool;
LABEL_72:
        v24 = 0LL;
        v87 = 0;
        v86 = 0;
LABEL_21:
        v11 = 1;
        goto LABEL_22;
      }
      if ( v16 > 0x3C || v20 != 3 )
      {
LABEL_159:
        v79 = 1004;
        goto LABEL_180;
      }
      v70 = *(unsigned int *)(v21 + 20);
      v71 = 3LL;
      goto LABEL_123;
    }
LABEL_47:
    v11 = 1;
    if ( v20 == 1 )
    {
      v37 = *((_QWORD *)a2 + 4);
      v25 = &word_1801874D4;
      if ( v16 == 57 )
        v38 = *(_DWORD *)(v37 + 268);
      else
        v38 = *(_DWORD *)(v37 + 264);
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2 * (v38 + 1LL));
      v89 = LocaleNullStringFromArrayInPool;
      goto LABEL_51;
    }
    v70 = *(unsigned int *)(v21 + 20);
    if ( (_DWORD)v70 || v20 == 3 )
    {
      v71 = v20;
LABEL_123:
      LODWORD(v95) = v16;
      PtrCalDataArray = GetPtrCalDataArray(v71, v19, v70);
      LocaleNullStringFromArrayInPool = v89;
      v25 = (const WCHAR *)PtrCalDataArray;
      v24 = v86;
      v22 = 0LL;
      v19 = qword_18023F540;
      goto LABEL_54;
    }
    v89 = 0LL;
    LocaleNullStringFromArrayInPool = 0LL;
    if ( v16 == 57 )
      v73 = *(unsigned int *)(v21 + 48);
    else
      v73 = *(unsigned int *)(v21 + 16);
    v25 = (const WCHAR *)(v19 + 2 * v73);
    v24 = 2LL;
    v87 = 2;
    v86 = 2;
LABEL_55:
    if ( (_DWORD)v95 )
      goto LABEL_102;
LABEL_22:
    v28 = v22;
    v29 = v87;
    v95 = v22;
    if ( v91 == (_DWORD)v22 || *v25 != (_WORD)v22 )
    {
      v28 = v19;
      v95 = v19;
      if ( *v25 != (_WORD)v22 )
      {
        v30 = v94;
        goto LABEL_27;
      }
    }
    else
    {
      v25 = &word_1801874D4;
    }
    v30 = v94;
    if ( v96 != (_DWORD)v22 && (v94 == v11 || v97 == v22) )
    {
      v28 = *((_QWORD *)a2 + 5);
      v25 = LocaleNullStringFromArrayInPool;
      v95 = v28;
      v29 = v24;
    }
LABEL_27:
    if ( v29 )
    {
      v31 = (unsigned int *)(v25 + 1);
      v89 = v25;
      v32 = (unsigned __int64)&v25[2 * *v25 + 1];
      if ( (unsigned __int64)v31 < v32 )
      {
        while ( 1 )
        {
          v33 = (_WORD *)(v28 + 2LL * *v31 + 2);
          if ( *v33 != (_WORD)v22 )
          {
            if ( a7 == (_DWORD)v22 )
            {
              if ( a5 == (_DWORD)v22 )
                v34 = NlsDispatchAnsiEnumProc(*a2, a1, v88, v33, v22, v30, v22, v22, a6);
              else
                v34 = ((__int64 (__fastcall *)(_WORD *, __int64, const wchar_t *, __int64))a1)(
                        v33,
                        v30,
                        LocaleNullStringFromArrayInPool,
                        v24);
            }
            else
            {
              v34 = ((__int64 (__fastcall *)(_WORD *, __int64, _QWORD, __int64))a1)(v33, v30, 0LL, a8);
            }
            v11 = 1;
            if ( v34 != 1 )
              return v11;
            v22 = 0LL;
          }
          v28 = v95;
          ++v31;
          v30 = v94;
          if ( (unsigned __int64)v31 >= v32 )
            goto LABEL_35;
        }
      }
    }
    else if ( *v25 != (_WORD)v22 )
    {
      if ( a7 == (_DWORD)v22 )
      {
        if ( a5 == (_DWORD)v22 )
          v36 = NlsDispatchAnsiEnumProc(*a2, a1, v88, v25, v22, v30, v22, v22, a6);
        else
          v36 = ((__int64 (__fastcall *)(const WCHAR *, __int64, const wchar_t *, __int64))a1)(
                  v25,
                  v30,
                  LocaleNullStringFromArrayInPool,
                  v24);
      }
      else
      {
        v36 = ((__int64 (__fastcall *)(const WCHAR *, __int64, _QWORD, __int64))a1)(v25, v30, 0LL, a8);
      }
      v11 = 1;
      if ( v36 != 1 )
        return v11;
LABEL_35:
      v19 = qword_18023F540;
    }
LABEL_36:
    if ( ++v13 >= v98 )
      return v11;
  }
  if ( v16 >= 0x22 )
  {
    v91 = 1;
    v90 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 208LL) != 0 ? v90 : 0;
    v25 = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(v19, *(unsigned int *)(v21 + 36), v16 - 34);
    if ( !v90 )
      v64 = *(_DWORD *)(v69 + 200);
    v66 = v16 - 34;
LABEL_112:
    LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(*((_QWORD *)a2 + 5), v64, v66);
    v89 = LocaleNullStringFromArrayInPool;
    v22 = 0LL;
    goto LABEL_72;
  }
  if ( v16 == 6 )
  {
    v24 = 2LL;
    v87 = 2;
    v86 = 2;
    v25 = (const WCHAR *)(v19 + 2LL * *(unsigned int *)(v21 + 12));
    v26 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 96LL);
LABEL_20:
    LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2 * v26);
    v89 = LocaleNullStringFromArrayInPool;
    goto LABEL_21;
  }
  if ( v16 > 6 )
  {
    if ( v16 <= 0xD )
    {
      v91 = 1;
      v25 = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(v19, *(unsigned int *)(v21 + 24), (v16 - 6) % 7);
      v68 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 188LL);
LABEL_115:
      LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(
                                                           *((_QWORD *)a2 + 5),
                                                           v68,
                                                           v67);
      v89 = LocaleNullStringFromArrayInPool;
LABEL_51:
      v24 = (unsigned __int16)v22;
      v87 = v22;
      v86 = (unsigned __int16)v22;
      goto LABEL_22;
    }
    if ( v16 <= 0x14 )
    {
      v91 = 1;
      v25 = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(v19, *(unsigned int *)(v21 + 28), (v16 - 13) % 7);
      v68 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 192LL);
      goto LABEL_115;
    }
    v91 = 1;
    v90 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 204LL) != 0 ? v90 : 0;
    v25 = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(v19, *(unsigned int *)(v21 + 32), v16 - 21);
    if ( !v90 )
      v64 = *(_DWORD *)(v65 + 196);
    v66 = v16 - 21;
    goto LABEL_112;
  }
  if ( v16 != 3 )
  {
    if ( v16 != 4 )
    {
      if ( v16 != 5 )
        goto LABEL_159;
      v24 = 2LL;
      v86 = 2;
      v87 = 2;
      v25 = (const WCHAR *)(v19 + 2LL * *(unsigned int *)(v21 + 4));
      v26 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 92LL);
      goto LABEL_20;
    }
    goto LABEL_47;
  }
  v53 = *(unsigned int *)(v21 + 20);
  LODWORD(v95) = 3;
  v54 = GetPtrCalDataArray(v20, v19, v53);
  v19 = qword_18023F540;
  v25 = (const WCHAR *)v54;
  v11 = 1;
LABEL_102:
  v55 = v25 + 1;
  v56 = *v25 + 1;
  v57 = 1;
  v93 = 1;
  if ( v56 <= 1 )
    goto LABEL_36;
  while ( 1 )
  {
    v58 = v57;
    v59 = v19;
    v60 = v94;
    PtrCalData = GetPtrCalData(v94, v59, v55, v58);
    if ( (_DWORD)v95 == 3 )
    {
      v62 = *(_WORD *)(PtrCalData + 10);
      v63 = v62 >= 0 ? v62 + 1 : -v62;
      v76 = ParseUIntDownTempBuffer(v63, v99);
    }
    else
    {
      v76 = GetEraNameCountedString(v60, v23, *(unsigned __int16 *)(PtrCalData + 2), (unsigned int)v95) + 2;
    }
    if ( a7 )
    {
      v77 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v76, v60, 0LL, a8);
    }
    else if ( a5 )
    {
      v77 = a6 == 1 ? a1(v76, v60) : ((__int64 (__fastcall *)(__int64))a1)(v76);
    }
    else
    {
      v77 = NlsDispatchAnsiEnumProc(*a2, a1, v88, v76, 0LL, v60, 0, 0LL, a6);
    }
    v11 = 1;
    if ( v77 != 1 )
      return v11;
    v57 = v93 + 1;
    v19 = qword_18023F540;
    v78 = *v25 + 1;
    if ( (unsigned __int16)++v93 >= v78 )
      goto LABEL_36;
    v55 = v25 + 1;
  }
}
