/*
 * XREFs of EnumDateTime @ 0x18000705C
 * Callers:
 *     Internal_EnumDateFormats @ 0x1800066B0 (Internal_EnumDateFormats.c)
 *     Internal_EnumTimeFormats @ 0x180006F80 (Internal_EnumTimeFormats.c)
 * Callees:
 *     NlsStrEqualW @ 0x180007370 (NlsStrEqualW.c)
 *     CallNamedDateTimeEnumProc @ 0x180007434 (CallNamedDateTimeEnumProc.c)
 *     IsValidCalendar @ 0x180007464 (IsValidCalendar.c)
 *     NlsIsUserDefaultLocale @ 0x18000A100 (NlsIsUserDefaultLocale.c)
 *     GetCalendar @ 0x18000AC90 (GetCalendar.c)
 *     GetUserOverrideString @ 0x180017980 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180017C10 (GetUserOverrideWord.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800B1980 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall EnumDateTime(
        __int64 (__fastcall *a1)(_QWORD),
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7,
        unsigned int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        __int64 a13)
{
  unsigned int v16; // r15d
  _BYTE *v17; // r13
  int IsUserDefaultLocale; // eax
  __int64 v19; // r9
  int UserOverrideWord; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  int UserOverrideString; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  int v28; // r12d
  unsigned int v29; // r11d
  __int64 v30; // rax
  unsigned __int16 *v31; // rcx
  unsigned __int16 v32; // ax
  unsigned int *v33; // rbx
  unsigned __int16 *v34; // rdi
  __int64 v35; // rax
  __int64 v36; // r10
  int v37; // eax
  unsigned __int16 *v39; // rbx
  unsigned __int16 *v40; // r13
  unsigned int v41; // edi
  __int64 Calendar; // rax
  __int64 v43; // r9
  unsigned __int16 *v44; // rcx
  unsigned int *v45; // rsi
  unsigned __int64 v46; // r12
  _WORD *v47; // r10
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  unsigned __int16 v53[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v54; // [rsp+54h] [rbp-ACh]
  __int64 (__fastcall *v55)(_QWORD); // [rsp+58h] [rbp-A8h]
  unsigned int v56; // [rsp+60h] [rbp-A0h]
  __int16 v57; // [rsp+6Ah] [rbp-96h] BYREF
  int v58; // [rsp+6Ch] [rbp-94h]
  _BYTE *v59; // [rsp+70h] [rbp-90h]
  char v60; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v61[158]; // [rsp+82h] [rbp-7Eh] BYREF

  v55 = a1;
  v54 = a2;
  v56 = a8;
  v59 = 0LL;
  v16 = 1;
  v53[0] = 0;
  v17 = 0LL;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a7);
  v19 = 0LL;
  if ( IsUserDefaultLocale )
  {
    UserOverrideWord = GetUserOverrideWord(a7, 0LL, 1370LL, v53);
    v16 = v53[0];
    if ( !UserOverrideWord )
      v16 = 0;
    if ( !(unsigned int)IsValidCalendar(v16, v21, 0LL) )
    {
      v16 = *(unsigned __int16 *)(*((_QWORD *)a7 + 5)
                                + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)a7 + 4) + 124LL) + 1));
      if ( !(unsigned int)IsValidCalendar(
                            *(unsigned __int16 *)(*((_QWORD *)a7 + 5)
                                                + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)a7 + 4) + 124LL) + 1)),
                            v22,
                            v23) )
        v16 = 1;
    }
    UserOverrideString = GetUserOverrideString((_DWORD)a7, a5, a6, (unsigned int)&v60, 80LL, 1);
    v19 = 0LL;
    if ( UserOverrideString )
    {
      v17 = v61;
      v59 = v61;
      if ( !a12 )
      {
        v28 = a11;
        if ( a10 )
        {
          if ( a11 == 1 )
            v50 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64, _QWORD))a1)(v61, v16, v26, 0LL);
          else
            v50 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64, _QWORD))a1)(v61, v25, v26, 0LL);
        }
        else
        {
          v50 = NlsDispatchAnsiEnumProc(*a7, a1, v54, v61, 0LL, v16, 0, 0LL, a11);
        }
        v29 = 1;
        if ( v50 != 1 )
          return v29;
        v19 = 0LL;
        goto LABEL_9;
      }
      v27 = CallNamedDateTimeEnumProc((_DWORD)a1, (unsigned int)v61, v16, a13, a9);
      v19 = 0LL;
      if ( !v27 )
        return 1LL;
    }
    v28 = a11;
    v29 = 1;
  }
  else
  {
    v28 = a11;
    v29 = 1;
  }
LABEL_9:
  v30 = *((_QWORD *)a7 + 4);
  if ( a4 )
  {
    v31 = (unsigned __int16 *)&v57;
    v58 = *(_DWORD *)(a3 + v30);
    v32 = 1;
    v57 = 1;
  }
  else
  {
    v31 = (unsigned __int16 *)(*((_QWORD *)a7 + 5) + 2LL * *(unsigned int *)(a3 + v30));
    v32 = *v31;
  }
  v33 = (unsigned int *)(v31 + 1);
  v34 = &v31[2 * v32 + 1];
  while ( 1 )
  {
    if ( v33 >= (unsigned int *)v34 )
    {
      if ( a9 == (_DWORD)v19 )
        return v29;
      v39 = (unsigned __int16 *)(*((_QWORD *)a7 + 5) + 2LL * *(unsigned int *)(*((_QWORD *)a7 + 4) + 124LL));
      v40 = &v39[*v39 + 1];
      while ( 1 )
      {
        do
        {
LABEL_25:
          if ( ++v39 >= v40 )
            return v29;
          v41 = *v39;
        }
        while ( v41 == v29 );
        Calendar = GetCalendar(a7, *v39);
        v43 = 0LL;
        if ( Calendar )
        {
          v44 = (unsigned __int16 *)(qword_18023F540 + 2LL * *(unsigned int *)(v56 + Calendar));
          v45 = (unsigned int *)(v44 + 1);
          v46 = (unsigned __int64)&v44[2 * *v44 + 1];
          if ( (unsigned __int64)(v44 + 1) < v46 )
            break;
        }
        v29 = 1;
      }
      while ( 1 )
      {
        v47 = (_WORD *)(qword_18023F540 + 2 + 2LL * *v45);
        if ( *v47 == (_WORD)v43 || v59 && (unsigned int)NlsStrEqualW(v59, qword_18023F540 + 2 + 2LL * *v45) )
        {
          v29 = 1;
          if ( v16 == v41 )
            goto LABEL_36;
          v48 = a11;
          if ( a11 != 1 )
            goto LABEL_36;
        }
        else
        {
          v48 = a11;
        }
        if ( a12 == (_DWORD)v43 )
        {
          if ( a10 == (_DWORD)v43 )
          {
            v52 = NlsDispatchAnsiEnumProc(*a7, v55, v54, v47, v43, v41, v43, v43, v48);
          }
          else if ( v48 == 1 )
          {
            v52 = ((__int64 (__fastcall *)(_WORD *, _QWORD))v55)(v47, v41);
          }
          else
          {
            v52 = v55(v47);
          }
          v29 = 1;
          if ( v52 != 1 )
            return v29;
          v43 = 0LL;
        }
        else
        {
          v49 = CallNamedDateTimeEnumProc((_DWORD)v55, (_DWORD)v47, v41, a13, a9);
          v43 = 0LL;
          if ( !v49 )
            return 1LL;
          v29 = 1;
        }
LABEL_36:
        if ( (unsigned __int64)++v45 >= v46 )
          goto LABEL_25;
      }
    }
    v35 = *((_QWORD *)a7 + 5) + 2LL;
    v36 = v35 + 2LL * *v33;
    if ( (!v36 || v17 && (unsigned int)NlsStrEqualW(v17, v35 + 2LL * *v33)) && (v16 == v29 || v28 != v29) )
      goto LABEL_19;
    if ( a12 != (_DWORD)v19 )
      break;
    if ( a10 == (_DWORD)v19 )
    {
      v51 = NlsDispatchAnsiEnumProc(*a7, a1, v54, v36, v19, v29, v19, v19, v28);
    }
    else if ( v28 == v29 )
    {
      v51 = ((__int64 (__fastcall *)(__int64, _QWORD))a1)(v36, v29);
    }
    else
    {
      v51 = a1(v36);
    }
    v29 = 1;
    if ( v51 != 1 )
      return v29;
    v19 = 0LL;
LABEL_19:
    ++v33;
  }
  v37 = CallNamedDateTimeEnumProc((_DWORD)a1, v36, v29, a13, a9);
  v19 = 0LL;
  if ( v37 )
  {
    v29 = 1;
    goto LABEL_19;
  }
  return 1LL;
}
