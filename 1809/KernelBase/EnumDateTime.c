/*
 * XREFs of EnumDateTime @ 0x18003F93C
 * Callers:
 *     Internal_EnumTimeFormats @ 0x18003FD50 (Internal_EnumTimeFormats.c)
 *     Internal_EnumDateFormats @ 0x180081460 (Internal_EnumDateFormats.c)
 * Callees:
 *     NlsIsUserDefaultLocale @ 0x18003CA50 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideString @ 0x18003CF40 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003D830 (GetUserOverrideWord.c)
 *     GetCalendar @ 0x18003E0F0 (GetCalendar.c)
 *     NlsStrEqualW @ 0x18003FC48 (NlsStrEqualW.c)
 *     CallNamedDateTimeEnumProc @ 0x18003FD14 (CallNamedDateTimeEnumProc.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800C8310 (NlsDispatchAnsiEnumProc.c)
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
  __int64 v26; // rax
  unsigned __int16 *v27; // rcx
  unsigned __int16 v28; // ax
  unsigned int *v29; // rdi
  unsigned __int16 *v30; // rsi
  __int64 v31; // rax
  __int64 v32; // r10
  int v33; // eax
  unsigned __int16 *v35; // rdi
  unsigned __int16 *v36; // r12
  unsigned int v37; // esi
  __int64 Calendar; // rax
  __int64 v39; // r9
  unsigned __int16 *v40; // rcx
  unsigned int *v41; // r15
  unsigned __int64 v42; // r13
  _WORD *v43; // r10
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  unsigned __int16 v50[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v51; // [rsp+54h] [rbp-ACh]
  __int64 (__fastcall *v52)(_QWORD); // [rsp+58h] [rbp-A8h]
  unsigned int v53; // [rsp+60h] [rbp-A0h]
  __int16 v54; // [rsp+6Ah] [rbp-96h] BYREF
  int v55; // [rsp+6Ch] [rbp-94h]
  _BYTE *v56; // [rsp+70h] [rbp-90h]
  __int16 v57; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v58[158]; // [rsp+82h] [rbp-7Eh] BYREF

  v52 = a1;
  v51 = a2;
  v15 = 0LL;
  v56 = 0LL;
  v50[0] = 0;
  v53 = a7;
  v16 = 1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a6, a2, a3);
  v18 = 0LL;
  if ( !IsUserDefaultLocale )
  {
    v24 = a10;
    v25 = 1;
    goto LABEL_9;
  }
  UserOverrideWord = GetUserOverrideWord((__int64)a6, 1402LL, 0LL, (__int16 *)v50);
  v16 = v50[0];
  if ( !UserOverrideWord )
    v16 = 0;
  if ( v16 - 1 > 0xB && v16 - 22 > 1 )
  {
    v16 = *(unsigned __int16 *)(a6[5] + 2LL * (unsigned int)(*(_DWORD *)(a6[4] + 124LL) + 1));
    if ( v16 - 1 > 0xB && v16 - 22 > 1 )
      v16 = 1;
  }
  UserOverrideString = GetUserOverrideString(a6, 0LL, a5, &v57, 0x50uLL, 1);
  v18 = 0LL;
  if ( !UserOverrideString )
    goto LABEL_8;
  v15 = v58;
  v56 = v58;
  if ( a11 )
  {
    v23 = CallNamedDateTimeEnumProc((_DWORD)a1, (unsigned int)v58, v16, a12, a8);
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
      v46 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64, _QWORD))a1)(v58, v16, v22, 0LL);
    else
      v46 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64, _QWORD))a1)(v58, v21, v22, 0LL);
    v25 = 1;
    if ( v46 != 1 )
      return 1LL;
  }
  else
  {
    v47 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, a1, v51, v58, 0LL, v16, 0, 0LL, a10);
    v25 = 1;
    if ( v47 != 1 )
      return 1LL;
  }
  v18 = 0LL;
LABEL_9:
  v26 = a6[4];
  if ( a4 )
  {
    v27 = (unsigned __int16 *)&v54;
    v55 = *(_DWORD *)(a3 + v26);
    v28 = 1;
    v54 = 1;
  }
  else
  {
    v27 = (unsigned __int16 *)(a6[5] + 2LL * *(unsigned int *)(a3 + v26));
    v28 = *v27;
  }
  v29 = (unsigned int *)(v27 + 1);
  v30 = &v27[2 * v28 + 1];
  while ( v29 < (unsigned int *)v30 )
  {
    v31 = a6[5] + 2LL;
    v32 = v31 + 2LL * *v29;
    if ( v32 && (!v15 || !(unsigned int)NlsStrEqualW(v15, v31 + 2LL * *v29)) || v16 != v25 && v24 == v25 )
    {
      if ( a11 == (_DWORD)v18 )
      {
        if ( a9 == (_DWORD)v18 )
        {
          v48 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, a1, v51, v32, v18, v25, v18, v18, v24);
        }
        else if ( v24 == v25 )
        {
          v48 = ((__int64 (__fastcall *)(__int64, _QWORD))a1)(v32, v25);
        }
        else
        {
          v48 = a1(v32);
        }
        v25 = 1;
        if ( v48 != 1 )
          return 1LL;
        v18 = 0LL;
      }
      else
      {
        v33 = CallNamedDateTimeEnumProc((_DWORD)a1, v32, v25, a12, a8);
        v18 = 0LL;
        if ( !v33 )
          return 1LL;
        v25 = 1;
      }
    }
    ++v29;
  }
  if ( a8 != (_DWORD)v18 )
  {
    v35 = (unsigned __int16 *)(a6[5] + 2LL * *(unsigned int *)(a6[4] + 124LL));
    v36 = &v35[*v35 + 1];
    while ( 1 )
    {
      do
      {
LABEL_25:
        if ( ++v35 >= v36 )
          return 1LL;
        v37 = *v35;
      }
      while ( v37 == v25 );
      Calendar = GetCalendar((__int64)a6, *v35);
      v39 = 0LL;
      if ( Calendar )
      {
        v40 = (unsigned __int16 *)(qword_1802684A0 + 2LL * *(unsigned int *)(v53 + Calendar));
        v41 = (unsigned int *)(v40 + 1);
        v42 = (unsigned __int64)&v40[2 * *v40 + 1];
        if ( (unsigned __int64)(v40 + 1) < v42 )
          break;
      }
      v25 = 1;
    }
    while ( 1 )
    {
      v43 = (_WORD *)(qword_1802684A0 + 2 + 2LL * *v41);
      if ( *v43 == (_WORD)v39 || v56 && (unsigned int)NlsStrEqualW(v56, qword_1802684A0 + 2 + 2LL * *v41) )
      {
        v25 = 1;
        if ( v16 == v37 )
          goto LABEL_36;
        v44 = a10;
        if ( a10 != 1 )
          goto LABEL_36;
      }
      else
      {
        v44 = a10;
      }
      if ( a11 == (_DWORD)v39 )
      {
        if ( a9 == (_DWORD)v39 )
        {
          v49 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, v52, v51, v43, v39, v37, v39, v39, v44);
        }
        else if ( v44 == 1 )
        {
          v49 = ((__int64 (__fastcall *)(_WORD *, _QWORD))v52)(v43, v37);
        }
        else
        {
          v49 = v52(v43);
        }
        v25 = 1;
        if ( v49 != 1 )
          return 1LL;
        v39 = 0LL;
      }
      else
      {
        v45 = CallNamedDateTimeEnumProc((_DWORD)v52, (_DWORD)v43, v37, a12, a8);
        v39 = 0LL;
        if ( !v45 )
          return 1LL;
        v25 = 1;
      }
LABEL_36:
      if ( (unsigned __int64)++v41 >= v42 )
        goto LABEL_25;
    }
  }
  return 1LL;
}
