/*
 * XREFs of EnumDateTime @ 0x18006D5DC
 * Callers:
 *     Internal_EnumDateFormats @ 0x18006D380 (Internal_EnumDateFormats.c)
 *     Internal_EnumTimeFormats @ 0x18006D520 (Internal_EnumTimeFormats.c)
 * Callees:
 *     NlsIsUserDefaultLocale @ 0x180041330 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideString @ 0x180041630 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180042490 (GetUserOverrideWord.c)
 *     GetCalendar @ 0x180044740 (GetCalendar.c)
 *     NlsStrEqualW @ 0x18006D8E8 (NlsStrEqualW.c)
 *     CallNamedDateTimeEnumProc @ 0x18006D9B4 (CallNamedDateTimeEnumProc.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800C6970 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall EnumDateTime(
        __int64 (__fastcall *a1)(_QWORD),
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _QWORD *a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        __int64 a12)
{
  _BYTE *v15; // r13
  unsigned int v16; // ebx
  int IsUserDefaultLocale; // eax
  __int64 v18; // r9
  int UserOverrideWord; // eax
  int UserOverrideString; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  int v24; // r12d
  unsigned int v25; // r11d
  unsigned __int16 *v26; // rcx
  unsigned __int16 v27; // ax
  unsigned int *v28; // rdi
  unsigned __int16 *v29; // rsi
  __int64 v30; // rax
  __int64 v31; // r10
  int v32; // eax
  unsigned __int16 *v34; // rdi
  unsigned __int16 *v35; // r12
  unsigned int v36; // esi
  __int64 Calendar; // rax
  __int64 v38; // r9
  unsigned __int16 *v39; // rcx
  unsigned int *v40; // r15
  unsigned __int64 v41; // r13
  _WORD *v42; // r10
  int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // eax
  unsigned __int16 v49[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v50; // [rsp+54h] [rbp-ACh]
  __int64 (__fastcall *v51)(_QWORD); // [rsp+58h] [rbp-A8h]
  unsigned int v52; // [rsp+60h] [rbp-A0h]
  __int16 v53; // [rsp+6Ah] [rbp-96h] BYREF
  int v54; // [rsp+6Ch] [rbp-94h]
  _BYTE *v55; // [rsp+70h] [rbp-90h]
  __int16 v56; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v57[158]; // [rsp+82h] [rbp-7Eh] BYREF

  v51 = a1;
  v50 = a2;
  v15 = 0LL;
  v55 = 0LL;
  v49[0] = 0;
  v52 = a7;
  v16 = 1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a6, a2, a3);
  v18 = 0LL;
  if ( !IsUserDefaultLocale )
  {
    v24 = a10;
    v25 = 1;
    goto LABEL_9;
  }
  UserOverrideWord = GetUserOverrideWord(a6, 1402LL, 0LL, (__int16 *)v49);
  v16 = v49[0];
  if ( !UserOverrideWord )
    v16 = 0;
  if ( v16 - 1 > 0xB && v16 - 22 > 1 )
  {
    v16 = *(unsigned __int16 *)(a6[5] + 2LL * (unsigned int)(*(_DWORD *)(a6[4] + 124LL) + 1));
    if ( v16 - 1 > 0xB && v16 - 22 > 1 )
      v16 = 1;
  }
  UserOverrideString = GetUserOverrideString(a6, 0LL, a5, &v56, 0x50uLL, 1);
  v18 = 0LL;
  if ( !UserOverrideString )
    goto LABEL_8;
  v15 = v57;
  v55 = v57;
  if ( a11 )
  {
    v23 = CallNamedDateTimeEnumProc((_DWORD)a1, (unsigned int)v57, v16, a12, a8);
    v18 = 0LL;
    if ( !v23 )
      return 1LL;
LABEL_8:
    v24 = a10;
    v25 = 1;
    goto LABEL_9;
  }
  v24 = a10;
  if ( a9 )
  {
    if ( a10 == 1 )
      v45 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64, _QWORD))a1)(v57, v16, v22, 0LL);
    else
      v45 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64, _QWORD))a1)(v57, v21, v22, 0LL);
    v25 = 1;
    if ( v45 != 1 )
      return 1LL;
  }
  else
  {
    v46 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, a1, v50, v57, 0LL, v16, 0, 0LL, a10);
    v25 = 1;
    if ( v46 != 1 )
      return 1LL;
  }
  v18 = 0LL;
LABEL_9:
  if ( a4 )
  {
    v54 = *(_DWORD *)(a3 + a6[4]);
    v27 = 1;
    v26 = (unsigned __int16 *)&v53;
    v53 = 1;
  }
  else
  {
    v26 = (unsigned __int16 *)(a6[5] + 2LL * *(unsigned int *)(a3 + a6[4]));
    v27 = *v26;
  }
  v28 = (unsigned int *)(v26 + 1);
  v29 = &v26[2 * v27 + 1];
  while ( v28 < (unsigned int *)v29 )
  {
    v30 = a6[5] + 2LL;
    v31 = v30 + 2LL * *v28;
    if ( v31 && (!v15 || !(unsigned int)NlsStrEqualW(v15, v30 + 2LL * *v28)) || v16 != v25 && v24 == v25 )
    {
      if ( a11 == (_DWORD)v18 )
      {
        if ( a9 == (_DWORD)v18 )
        {
          v47 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, a1, v50, v31, v18, v25, v18, v18, v24);
        }
        else if ( v24 == v25 )
        {
          v47 = ((__int64 (__fastcall *)(__int64, _QWORD))a1)(v31, v25);
        }
        else
        {
          v47 = a1(v31);
        }
        v25 = 1;
        if ( v47 != 1 )
          return 1LL;
        v18 = 0LL;
      }
      else
      {
        v32 = CallNamedDateTimeEnumProc((_DWORD)a1, v31, v25, a12, a8);
        v18 = 0LL;
        if ( !v32 )
          return 1LL;
        v25 = 1;
      }
    }
    ++v28;
  }
  if ( a8 != (_DWORD)v18 )
  {
    v34 = (unsigned __int16 *)(a6[5] + 2LL * *(unsigned int *)(a6[4] + 124LL));
    v35 = &v34[*v34 + 1];
    while ( 1 )
    {
      do
      {
LABEL_25:
        if ( ++v34 >= v35 )
          return 1LL;
        v36 = *v34;
      }
      while ( v36 == v25 );
      Calendar = GetCalendar((__int64)a6, *v34);
      v38 = 0LL;
      if ( Calendar )
      {
        v39 = (unsigned __int16 *)(qword_18026D240 + 2LL * *(unsigned int *)(v52 + Calendar));
        v40 = (unsigned int *)(v39 + 1);
        v41 = (unsigned __int64)&v39[2 * *v39 + 1];
        if ( (unsigned __int64)(v39 + 1) < v41 )
          break;
      }
      v25 = 1;
    }
    while ( 1 )
    {
      v42 = (_WORD *)(qword_18026D240 + 2 + 2LL * *v40);
      if ( *v42 == (_WORD)v38 || v55 && (unsigned int)NlsStrEqualW(v55, qword_18026D240 + 2 + 2LL * *v40) )
      {
        v25 = 1;
        if ( v16 == v36 )
          goto LABEL_36;
        v43 = a10;
        if ( a10 != 1 )
          goto LABEL_36;
      }
      else
      {
        v43 = a10;
      }
      if ( a11 == (_DWORD)v38 )
      {
        if ( a9 == (_DWORD)v38 )
        {
          v48 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, v51, v50, v42, v38, v36, v38, v38, v43);
        }
        else if ( v43 == 1 )
        {
          v48 = ((__int64 (__fastcall *)(_WORD *, _QWORD))v51)(v42, v36);
        }
        else
        {
          v48 = v51(v42);
        }
        v25 = 1;
        if ( v48 != 1 )
          return 1LL;
        v38 = 0LL;
      }
      else
      {
        v44 = CallNamedDateTimeEnumProc((_DWORD)v51, (_DWORD)v42, v36, a12, a8);
        v38 = 0LL;
        if ( !v44 )
          return 1LL;
        v25 = 1;
      }
LABEL_36:
      if ( (unsigned __int64)++v40 >= v41 )
        goto LABEL_25;
    }
  }
  return 1LL;
}
