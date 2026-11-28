/*
 * XREFs of Internal_EnumCalendarInfo @ 0x180019E30
 * Callers:
 *     EnumCalendarInfoExEx @ 0x180019DB0 (EnumCalendarInfoExEx.c)
 *     EnumCalendarInfoExW @ 0x1800EFFA0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800F0010 (EnumCalendarInfoW.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x1800046D4 (GetLocaleNullStringFromArrayInPool.c)
 *     IsValidCalendarType @ 0x180019CA4 (IsValidCalendarType.c)
 *     GetCalendar @ 0x180019D50 (GetCalendar.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     GetTwoDigitYearInfo @ 0x18007B068 (GetTwoDigitYearInfo.c)
 *     ParseUIntDownTempBuffer @ 0x180082F84 (ParseUIntDownTempBuffer.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 *     GetEraNameCountedString @ 0x1800ED3F0 (GetEraNameCountedString.c)
 *     GetPtrCalData @ 0x1800ED620 (GetPtrCalData.c)
 *     GetPtrCalDataArray @ 0x1800ED650 (GetPtrCalDataArray.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800F0980 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumCalendarInfo(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        unsigned int *a2,
        int a3,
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
  unsigned int v19; // r15d
  __int64 v20; // rax
  __int64 v21; // r11
  __int64 v22; // r14
  __int16 v23; // dx
  const WCHAR *v24; // rbx
  __int16 v25; // cx
  __int64 v26; // r15
  __int16 v27; // ax
  __int64 v28; // rdx
  unsigned int *v29; // r14
  unsigned __int64 v30; // rbx
  _WORD *v31; // rcx
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  unsigned int v37; // ebx
  __int64 v38; // rax
  int v39; // eax
  bool v40; // zf
  unsigned __int16 *v41; // r8
  unsigned __int16 v42; // bx
  const void *v43; // r8
  unsigned __int16 *v44; // rcx
  __int64 v45; // r8
  unsigned int v46; // edx
  __int64 v47; // rdx
  __int64 v48; // r8
  int v49; // r10d
  __int64 v50; // rax
  unsigned __int16 *v51; // rax
  unsigned __int16 *v52; // r12
  unsigned int v53; // ebx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // rax
  _BYTE *v57; // rcx
  bool v58; // zf
  int v59; // eax
  _BYTE *v60; // rcx
  __int64 v61; // r8
  unsigned __int16 v62; // r15
  __int64 PtrCalData; // rax
  __int16 v64; // dx
  unsigned __int16 v65; // ax
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // r8
  int v72; // r10d
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 PtrCalDataArray; // rax
  unsigned int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // rcx
  int v80; // eax
  DWORD v81; // ecx
  unsigned __int16 *v82; // r12
  unsigned int v83; // edi
  _WORD *v84; // rbx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 Calendar; // rax
  int v88; // eax
  int v89; // eax
  __int16 v90; // [rsp+50h] [rbp-B0h]
  __int16 v91; // [rsp+54h] [rbp-ACh]
  unsigned int v92; // [rsp+58h] [rbp-A8h]
  unsigned int v93; // [rsp+5Ch] [rbp-A4h]
  const wchar_t *v94; // [rsp+60h] [rbp-A0h]
  int v95; // [rsp+68h] [rbp-98h]
  unsigned int v96; // [rsp+6Ch] [rbp-94h] BYREF
  int v97; // [rsp+70h] [rbp-90h]
  int v98; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 *v99; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v100; // [rsp+80h] [rbp-80h]
  __int64 v101; // [rsp+88h] [rbp-78h]
  __int16 Destination; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v103[30]; // [rsp+92h] [rbp-6Eh] BYREF
  _BYTE v104[160]; // [rsp+B0h] [rbp-50h] BYREF

  p_Destination = (unsigned __int16 *)&Destination;
  v94 = 0LL;
  v95 = 0;
  v91 = 0;
  v11 = a3;
  v90 = 0;
  v98 = 1;
  v99 = (unsigned __int16 *)&Destination;
  LocaleNullStringFromArrayInPool = 0LL;
  if ( !a2 || !a1 )
    goto LABEL_207;
  v97 = (a4 >> 28) & 1;
  if ( a3 != -1 )
  {
    if ( (unsigned __int16)IsValidCalendarType((__int64)a2, a3) )
    {
      v15 = (unsigned __int16 *)v103;
      Destination = v11;
      v100 = (unsigned __int16 *)v103;
      v101 = 0LL;
      goto LABEL_6;
    }
LABEL_207:
    v81 = 87;
LABEL_208:
    SetLastError_0(v81);
    return 0LL;
  }
  v41 = (unsigned __int16 *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 124LL));
  v42 = *v41;
  v43 = v41 + 1;
  if ( v42 > 0xEu )
    v42 = 14;
  if ( memcpy_s(&Destination, 0x1EuLL, v43, 2LL * v42) )
  {
    v42 = 0;
    Destination = 0;
  }
  v15 = (unsigned __int16 *)&v103[2 * v42 - 2];
  v100 = v15;
  if ( (unsigned int)GetLocaleInfoHelper(a2, 536875017LL, &v96, 2LL) )
  {
    v44 = (unsigned __int16 *)&Destination;
    if ( &Destination >= (__int16 *)v15 )
      goto LABEL_98;
    do
    {
      if ( v96 == *v44 )
        break;
      ++v44;
    }
    while ( v44 < v15 );
    if ( v44 >= v15 )
    {
LABEL_98:
      *v15++ = v96;
      v100 = v15;
    }
  }
  v101 = 1LL;
LABEL_6:
  v16 = a4;
  v93 = a4;
  v17 = a4 & 0xFFFFFFF;
  if ( v17 == 1 )
  {
    if ( &Destination >= (__int16 *)v15 )
      return 1LL;
    while ( 1 )
    {
      v37 = *p_Destination;
      v38 = ParseUIntDownTempBuffer(*p_Destination, v104);
      if ( a7 )
      {
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v38, v37, 0LL, a8);
      }
      else
      {
        if ( a5 )
        {
          if ( a6 == 1 )
            v89 = a1(v38, v37);
          else
            v89 = ((__int64 (__fastcall *)(__int64))a1)(v38);
          v40 = v89 == 1;
          goto LABEL_59;
        }
        v39 = NlsDispatchAnsiEnumProc(*a2, a1, v93, v38, 0LL, v37, 0, 0LL, a6);
      }
      v40 = v39 == 1;
LABEL_59:
      if ( v40 && ++p_Destination < v15 )
        continue;
      return 1LL;
    }
  }
  if ( v17 == 2 )
  {
    if ( &Destination < (__int16 *)v15 )
    {
      v82 = (unsigned __int16 *)&Destination;
      do
      {
        v83 = *v82;
        v84 = (_WORD *)*((_QWORD *)a2 + 5);
        v85 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 212LL);
        v86 = v83 - 1;
        if ( (_DWORD)v85 && (unsigned int)v86 < (unsigned __int16)v84[v85] )
        {
          _mm_lfence();
          v84 += *(unsigned int *)&v84[2 * v86 + 1 + v85] + 1;
        }
        if ( !*v84 )
        {
          Calendar = GetCalendar((__int64)a2, *v82);
          v16 = v93;
          if ( Calendar )
            v84 = (_WORD *)(qword_1802B92A0 + 2 + 2LL * *(unsigned int *)(Calendar + 40));
        }
        if ( a7 )
        {
          v88 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v84, v83, 0LL, a8);
        }
        else if ( a5 )
        {
          if ( a6 == 1 )
            v88 = a1(v84, v83);
          else
            v88 = a1(v84, v86);
        }
        else
        {
          v88 = NlsDispatchAnsiEnumProc(*a2, a1, (unsigned int)v16, v84, 0LL, v83, 0, 0LL, a6);
        }
        if ( v88 != 1 )
          break;
        v16 = v93;
        ++v82;
      }
      while ( v82 < v15 );
    }
    return 1LL;
  }
  if ( v17 == 48 && v16 >= 0 )
  {
    if ( &Destination >= (__int16 *)v15 )
      return 1LL;
    v51 = (unsigned __int16 *)&Destination;
    v52 = v100;
    while ( 1 )
    {
      v53 = *v51;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           *v51,
                           v104,
                           v14,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
        || (unsigned int)GetTwoDigitYearInfo(
                           v53,
                           v104,
                           v54,
                           L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        break;
      }
      v55 = GetCalendar((__int64)a2, v53);
      if ( v55 && *(_WORD *)(v55 + 2) )
      {
        v56 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(v55 + 2), v104);
        if ( !a7 )
        {
          if ( a5 )
          {
            v57 = (_BYTE *)v56;
            v58 = a6 == 1;
LABEL_109:
            if ( v58 )
              v59 = a1(v57, v53);
            else
              v59 = ((__int64 (__fastcall *)(_BYTE *))a1)(v57);
          }
          else
          {
            v59 = NlsDispatchAnsiEnumProc(*a2, a1, v93, v56, 0LL, v53, 0, 0LL, a6);
          }
          goto LABEL_120;
        }
        v60 = (_BYTE *)v56;
        goto LABEL_119;
      }
LABEL_121:
      v51 = v99 + 1;
      v99 = v51;
      if ( v51 >= v52 )
        return 1LL;
    }
    if ( !a7 )
    {
      if ( a5 )
      {
        v57 = v104;
        v58 = a6 == 1;
        goto LABEL_109;
      }
      v59 = NlsDispatchAnsiEnumProc(*a2, a1, v93, v104, 0LL, v53, 0, 0LL, a6);
LABEL_120:
      if ( v59 != 1 )
        return 1LL;
      goto LABEL_121;
    }
    v60 = v104;
LABEL_119:
    v59 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64))a1)(v60, v53, 0LL, a8);
    goto LABEL_120;
  }
  if ( &Destination >= (__int16 *)v15 )
    return 1LL;
  while ( 1 )
  {
    v18 = *p_Destination;
    v96 = 0;
    v19 = 0;
    v92 = v18;
    v20 = GetCalendar((__int64)a2, v18);
    v21 = 0LL;
    v22 = v20;
    if ( !v20 )
      goto LABEL_47;
    if ( v17 <= 0x2E )
      break;
    if ( v17 == 47 )
    {
      v24 = (const WCHAR *)(qword_1802B92A0 + 2LL * *(unsigned int *)(v20 + 8));
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                        + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 100LL));
      v94 = LocaleNullStringFromArrayInPool;
LABEL_51:
      v23 = 2;
      v25 = 2;
      v91 = 2;
      v90 = 2;
      goto LABEL_52;
    }
    if ( v17 == 48 )
    {
      v79 = *(unsigned __int16 *)(v20 + 2);
      v98 = 0;
      v24 = (const WCHAR *)ParseUIntDownTempBuffer(v79, v104);
      v21 = 0LL;
      goto LABEL_77;
    }
    if ( v17 <= 0x37 )
    {
      v24 = (const WCHAR *)qword_1802B92A0;
      v95 = 1;
      v45 = (v17 - 48) % 7;
      if ( *(_DWORD *)(v20 + 52) )
      {
        v78 = *(unsigned int *)(v20 + 52);
        if ( (unsigned int)v45 < *(unsigned __int16 *)(qword_1802B92A0 + 2 * v78) )
        {
          _mm_lfence();
          v24 = (const WCHAR *)(qword_1802B92A0 + 2LL * *(unsigned int *)(qword_1802B92A0 + 2 * (v78 + 2 * v45) + 2) + 2);
        }
      }
      v46 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 284LL);
      goto LABEL_76;
    }
    if ( v17 != 57 )
    {
      if ( v17 == 56 )
      {
        v23 = 2;
        v91 = 2;
        v24 = (const WCHAR *)(qword_1802B92A0 + 2LL * *(unsigned int *)(v20 + 44));
        v50 = *((_QWORD *)a2 + 4);
        if ( a2[16] < 6 )
        {
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                            + 2LL
                                                            + 2LL * *(unsigned int *)(v50 + 260));
          v25 = 0;
        }
        else
        {
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(v50 + 320));
          v25 = 2;
        }
        v94 = LocaleNullStringFromArrayInPool;
        v90 = v25;
        goto LABEL_21;
      }
      if ( v17 == 58 )
      {
        if ( dword_1802B9284 < 4 )
          v24 = (const WCHAR *)&unk_180215800;
        else
          v24 = (const WCHAR *)(qword_1802B92A0 + 2 + 2LL * *(unsigned int *)(v20 + 56));
        if ( a2[16] < 4 )
          LocaleNullStringFromArrayInPool = L"dddd, MMMM dd";
        else
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                            + 2LL
                                                            + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 304LL));
        v94 = LocaleNullStringFromArrayInPool;
LABEL_77:
        v25 = v21;
        v23 = v21;
LABEL_20:
        v90 = v25;
        v91 = v23;
        goto LABEL_21;
      }
      if ( v17 > 0x3C || v18 != 3 )
      {
LABEL_182:
        v81 = 1004;
        goto LABEL_208;
      }
      v74 = *(unsigned int *)(v20 + 20);
      v75 = 3LL;
      goto LABEL_149;
    }
LABEL_39:
    if ( v18 == 1 )
    {
      v33 = *((_QWORD *)a2 + 4);
      v24 = &word_1801EB384;
      if ( v17 == 57 )
        v34 = *(unsigned int *)(v33 + 268);
      else
        v34 = *(unsigned int *)(v33 + 264);
      v23 = 0;
      v91 = 0;
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL + 2 * v34);
      v25 = 0;
      v90 = 0;
      v94 = LocaleNullStringFromArrayInPool;
      goto LABEL_21;
    }
    v74 = *(unsigned int *)(v20 + 20);
    if ( !(_DWORD)v74 && v18 != 3 )
    {
      v94 = 0LL;
      LocaleNullStringFromArrayInPool = 0LL;
      if ( v17 == 57 )
        v77 = *(_DWORD *)(v20 + 48);
      else
        v77 = *(_DWORD *)(v20 + 16);
      v24 = (const WCHAR *)(qword_1802B92A0 + 2LL * v77);
      goto LABEL_51;
    }
    v75 = v18;
LABEL_149:
    v19 = v17;
    v96 = v17;
    PtrCalDataArray = GetPtrCalDataArray(v75, qword_1802B92A0, v74);
    v25 = v90;
    v24 = (const WCHAR *)PtrCalDataArray;
    v23 = v91;
    v21 = 0LL;
LABEL_52:
    if ( v19 )
      goto LABEL_124;
LABEL_21:
    v26 = v21;
    v27 = v23;
    if ( v95 == (_DWORD)v21 || *v24 != (_WORD)v21 )
    {
      v26 = qword_1802B92A0;
      if ( *v24 != (_WORD)v21 )
      {
        v28 = v92;
        goto LABEL_26;
      }
    }
    else
    {
      v24 = &word_1801EB384;
    }
    v28 = v92;
    if ( v98 != (_DWORD)v21 && (v92 == 1 || v101 == v21) )
    {
      v26 = *((_QWORD *)a2 + 5);
      v24 = LocaleNullStringFromArrayInPool;
      v27 = v25;
    }
LABEL_26:
    if ( v27 )
    {
      v29 = (unsigned int *)(v24 + 1);
      LocaleNullStringFromArrayInPool = v24;
      v94 = v24;
      v30 = (unsigned __int64)&v24[2 * *v24 + 1];
      while ( (unsigned __int64)v29 < v30 )
      {
        v31 = (_WORD *)(v26 + 2 * (*v29 + 1LL));
        if ( *v31 != (_WORD)v21 )
        {
          if ( a7 == (_DWORD)v21 )
          {
            if ( a5 == (_DWORD)v21 )
              v32 = NlsDispatchAnsiEnumProc(*a2, a1, v93, v26 + 2 * (*v29 + 1LL), v21, v28, v21, v21, a6);
            else
              v32 = ((__int64 (__fastcall *)(_WORD *, __int64, __int64))a1)(v31, v28, 1LL);
          }
          else
          {
            v32 = ((__int64 (__fastcall *)(_WORD *, __int64, _QWORD, __int64))a1)(v31, v28, 0LL, a8);
          }
          if ( v32 != 1 )
            return 1LL;
          v21 = 0LL;
        }
        v28 = v92;
        ++v29;
      }
    }
    else if ( *v24 != (_WORD)v21 )
    {
      if ( a7 == (_DWORD)v21 )
        v35 = a5 == (_DWORD)v21
            ? NlsDispatchAnsiEnumProc(*a2, a1, v93, v24, v21, v28, v21, v21, a6)
            : ((__int64 (__fastcall *)(const WCHAR *, __int64, __int64))a1)(v24, v28, 1LL);
      else
        v35 = ((__int64 (__fastcall *)(const WCHAR *, __int64, _QWORD, __int64))a1)(v24, v28, 0LL, a8);
      if ( v35 != 1 )
        return 1LL;
    }
LABEL_47:
    p_Destination = v99 + 1;
    v99 = p_Destination;
    if ( p_Destination >= v100 )
      return 1LL;
  }
  if ( v17 >= 0x22 )
  {
    v70 = *((_QWORD *)a2 + 4);
    v71 = v17 - 34;
    v24 = (const WCHAR *)qword_1802B92A0;
    v95 = 1;
    v72 = *(_DWORD *)(v70 + 208) != 0 ? v97 : 0;
    v97 = v72;
    if ( *(_DWORD *)(v20 + 36) )
    {
      v73 = *(unsigned int *)(v20 + 36);
      if ( (unsigned int)v71 < *(unsigned __int16 *)(qword_1802B92A0 + 2 * v73) )
      {
        _mm_lfence();
        v70 = *((_QWORD *)a2 + 4);
        v24 = (const WCHAR *)(qword_1802B92A0 + 2LL * *(unsigned int *)(qword_1802B92A0 + 2 * (v73 + 2 * v71) + 2) + 2);
      }
    }
    if ( v72 )
      v46 = *(_DWORD *)(v70 + 208);
    else
      v46 = *(_DWORD *)(v70 + 200);
    LODWORD(v45) = v17 - 34;
    goto LABEL_76;
  }
  if ( v17 == 6 )
  {
    v23 = 2;
    v24 = (const WCHAR *)(qword_1802B92A0 + 2LL * *(unsigned int *)(v20 + 12));
    LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                      + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 96LL));
    v25 = 2;
LABEL_19:
    v94 = LocaleNullStringFromArrayInPool;
    goto LABEL_20;
  }
  if ( v17 > 6 )
  {
    v24 = (const WCHAR *)qword_1802B92A0;
    v95 = 1;
    if ( v17 > 0xD )
    {
      if ( v17 <= 0x14 )
      {
        v45 = (v17 - 13) % 7;
        if ( *(_DWORD *)(v20 + 28) )
        {
          v68 = *(unsigned int *)(v20 + 28);
          if ( (unsigned int)v45 < *(unsigned __int16 *)(qword_1802B92A0 + 2 * v68) )
          {
            _mm_lfence();
            v24 = (const WCHAR *)(qword_1802B92A0
                                + 2LL * *(unsigned int *)(qword_1802B92A0 + 2 * (v68 + 2 * v45) + 2)
                                + 2);
          }
        }
        v46 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 192LL);
      }
      else
      {
        v47 = *((_QWORD *)a2 + 4);
        v48 = v17 - 21;
        v49 = *(_DWORD *)(v47 + 204) != 0 ? v97 : 0;
        v97 = v49;
        if ( *(_DWORD *)(v20 + 32) )
        {
          v67 = *(unsigned int *)(v20 + 32);
          if ( (unsigned int)v48 < *(unsigned __int16 *)(qword_1802B92A0 + 2 * v67) )
          {
            _mm_lfence();
            v47 = *((_QWORD *)a2 + 4);
            v24 = (const WCHAR *)(qword_1802B92A0
                                + 2LL * *(unsigned int *)(qword_1802B92A0 + 2 * (v67 + 2 * v48) + 2)
                                + 2);
          }
        }
        if ( v49 )
          v46 = *(_DWORD *)(v47 + 204);
        else
          v46 = *(_DWORD *)(v47 + 196);
        LODWORD(v45) = v17 - 21;
      }
    }
    else
    {
      v45 = (v17 - 6) % 7;
      if ( *(_DWORD *)(v20 + 24) )
      {
        v69 = *(unsigned int *)(v20 + 24);
        if ( (unsigned int)v45 < *(unsigned __int16 *)(qword_1802B92A0 + 2 * v69) )
        {
          _mm_lfence();
          v24 = (const WCHAR *)(qword_1802B92A0 + 2LL * *(unsigned int *)(qword_1802B92A0 + 2 * (v69 + 2 * v45) + 2) + 2);
        }
      }
      v46 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 188LL);
    }
LABEL_76:
    LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(*((_QWORD *)a2 + 5), v46, v45);
    v94 = LocaleNullStringFromArrayInPool;
    goto LABEL_77;
  }
  if ( v17 != 3 )
  {
    if ( v17 != 4 )
    {
      if ( v17 != 5 )
        goto LABEL_182;
      v23 = 2;
      v24 = (const WCHAR *)(qword_1802B92A0 + 2LL * *(unsigned int *)(v20 + 4));
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                        + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 92LL));
      v25 = 2;
      goto LABEL_19;
    }
    goto LABEL_39;
  }
  v61 = *(unsigned int *)(v20 + 20);
  v96 = 3;
  v24 = (const WCHAR *)GetPtrCalDataArray(v18, qword_1802B92A0, v61);
LABEL_124:
  v62 = 1;
  if ( (unsigned int)*v24 + 1 <= 1 )
  {
LABEL_171:
    LocaleNullStringFromArrayInPool = v94;
    goto LABEL_47;
  }
  while ( 1 )
  {
    PtrCalData = GetPtrCalData(v92, qword_1802B92A0, v24 + 1, v62);
    if ( v96 == 3 )
    {
      v64 = *(_WORD *)(PtrCalData + 10);
      v65 = -v64;
      if ( v64 >= 0 )
        v65 = v64 + 1;
      v66 = ParseUIntDownTempBuffer(v65, v104);
    }
    else
    {
      v66 = GetEraNameCountedString(v92, v22, *(unsigned __int16 *)(PtrCalData + 2), v96) + 2;
    }
    if ( a7 )
    {
      v80 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v66, v92, 0LL, a8);
    }
    else if ( a5 )
    {
      v80 = a6 == 1 ? a1(v66, v92) : ((__int64 (__fastcall *)(__int64))a1)(v66);
    }
    else
    {
      v80 = NlsDispatchAnsiEnumProc(*a2, a1, v93, v66, 0LL, v92, 0, 0LL, a6);
    }
    if ( v80 != 1 )
      return 1LL;
    if ( ++v62 >= (unsigned int)*v24 + 1 )
      goto LABEL_171;
  }
}
