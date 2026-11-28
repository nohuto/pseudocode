/*
 * XREFs of sub_14006BBC8 @ 0x14006BBC8
 * Callers:
 *     sub_140060A60 @ 0x140060A60 (sub_140060A60.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 */

wchar_t *__fastcall sub_14006BBC8(__int64 a1)
{
  wchar_t *v2; // r14
  const FILETIME *v3; // rbx
  int v4; // edi
  int v5; // eax
  _UNKNOWN **v6; // rcx
  DWORD LastError; // eax
  unsigned __int16 v8; // dx
  unsigned int TimeFormatW; // eax
  int cchTime; // ebx
  DWORD v11; // eax
  unsigned __int16 v12; // dx
  _WORD *lpTimeStr; // rax
  _WORD *v14; // rsi
  DWORD v15; // eax
  unsigned __int16 v16; // dx
  unsigned int DateFormatW; // eax
  int v18; // ebx
  _WORD *v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rsi
  _WORD *v24; // rax
  const FILETIME *v25; // rcx
  unsigned int v26; // eax
  int v27; // esi
  void *v28; // r12
  unsigned int v29; // eax
  int v30; // esi
  _WORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rsi
  void *v35; // r12
  const wchar_t *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // ecx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rbx
  int v44; // edi
  int v45; // edi
  int v46; // edi
  int v47; // edi
  const wchar_t *v48; // rdi
  _WORD *v49; // r12
  void *v51; // [rsp+30h] [rbp-C8h]
  _WORD *v52; // [rsp+40h] [rbp-B8h] BYREF
  const wchar_t *v53; // [rsp+48h] [rbp-B0h] BYREF
  wchar_t *v54; // [rsp+50h] [rbp-A8h]
  int v55; // [rsp+58h] [rbp-A0h]
  _WORD *v56; // [rsp+60h] [rbp-98h] BYREF
  LPVOID v57; // [rsp+68h] [rbp-90h] BYREF
  LPVOID v58; // [rsp+70h] [rbp-88h] BYREF
  LPVOID v59; // [rsp+78h] [rbp-80h] BYREF
  _WORD *v60; // [rsp+80h] [rbp-78h] BYREF
  __int64 v61; // [rsp+88h] [rbp-70h]
  wchar_t *v62; // [rsp+90h] [rbp-68h]
  _SYSTEMTIME LocalTime; // [rsp+98h] [rbp-60h] BYREF
  _SYSTEMTIME Time; // [rsp+A8h] [rbp-50h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-40h] BYREF

  v53 = 0LL;
  v2 = 0LL;
  v54 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v56 = 0LL;
  v60 = 0LL;
  v52 = 0LL;
  v57 = 0LL;
  v61 = *(_QWORD *)(a1 + 112);
  if ( !v61 )
    v61 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)&LocalTime.wYear = 0LL;
  *(_QWORD *)&LocalTime.wHour = 0LL;
  *(_QWORD *)&Time.wYear = 0LL;
  *(_QWORD *)&Time.wHour = 0LL;
  v3 = (const FILETIME *)(a1 + 448);
  if ( *(_QWORD *)(a1 + 448) )
  {
    v5 = *(_DWORD *)(a1 + 464);
    if ( *v3 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v5 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x93u, (__int64)&unk_14008B1C8);
        }
        v4 = 2035;
      }
      else
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x92u, (__int64)&unk_14008B1C8);
        }
        v4 = 2032;
      }
    }
    else if ( v5 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x95u, (__int64)&unk_14008B1C8);
      }
      v4 = 2034;
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x94u, (__int64)&unk_14008B1C8);
      }
      v4 = 2033;
    }
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x91u, (__int64)&unk_14008B1C8);
    }
    v4 = 2036;
  }
  if ( *v3 == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v3 )
  {
    v20 = -1LL;
  }
  else
  {
    if ( !FileTimeToSystemTime(v3, &SystemTime) )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v8 = 150;
      goto LABEL_39;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &LocalTime) )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v8 = 151;
LABEL_39:
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), v8, (__int64)&unk_14008B1C8, LastError);
      v6 = (_UNKNOWN **)off_1400A5178;
LABEL_153:
      v48 = v53;
      goto LABEL_154;
    }
    TimeFormatW = GetTimeFormatW(0x800u, 0, &LocalTime, 0LL, 0LL, 0);
    cchTime = TimeFormatW;
    if ( !TimeFormatW )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 152;
LABEL_50:
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), v12, (__int64)&unk_14008B1C8, v11);
      v6 = (_UNKNOWN **)off_1400A5178;
LABEL_152:
      v2 = v54;
      goto LABEL_153;
    }
    lpTimeStr = sub_140033404(2LL * TimeFormatW);
    v14 = lpTimeStr;
    v58 = lpTimeStr;
    if ( !lpTimeStr )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x800u, 0, &LocalTime, 0LL, lpTimeStr, cchTime) )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 153;
LABEL_57:
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), v16, (__int64)&unk_14008B1C8, v15);
      v6 = (_UNKNOWN **)off_1400A5178;
LABEL_58:
      v2 = v54;
      goto LABEL_153;
    }
    DateFormatW = GetDateFormatW(0x800u, 2u, &LocalTime, 0LL, 0LL, 0);
    v18 = DateFormatW;
    if ( !DateFormatW )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 154;
      goto LABEL_57;
    }
    v19 = sub_140033404(2LL * DateFormatW);
    v56 = v19;
    if ( !v19 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x800u, 2u, &LocalTime, 0LL, v19, v18) )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 155;
      goto LABEL_57;
    }
    v20 = -1LL;
    v21 = -1LL;
    do
      ++v21;
    while ( v56[v21] );
    v22 = -1LL;
    do
      ++v22;
    while ( v14[v22] );
    v23 = (unsigned int)(v21 + v22 + 2);
    v24 = sub_140033404(2 * v23);
    v52 = v24;
    if ( !v24 )
      goto LABEL_151;
    sub_1400221D0(v24, (unsigned int)v23, L"%s %s", v56, v58);
  }
  v25 = (const FILETIME *)(a1 + 456);
  if ( *(_QWORD *)(a1 + 456) == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v25 )
  {
    v35 = v57;
  }
  else
  {
    if ( !FileTimeToSystemTime(v25, &SystemTime) )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 156;
      goto LABEL_50;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &Time) )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 157;
      goto LABEL_50;
    }
    v26 = GetTimeFormatW(0x800u, 0, &Time, 0LL, 0LL, 0);
    v27 = v26;
    if ( !v26 )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 158;
      goto LABEL_57;
    }
    v28 = sub_140033404(2LL * v26);
    v59 = v28;
    if ( !v28 )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x800u, 0, &Time, 0LL, (LPWSTR)v28, v27) )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 159;
      goto LABEL_50;
    }
    v29 = GetDateFormatW(0x800u, 2u, &Time, 0LL, 0LL, 0);
    v30 = v29;
    if ( !v29 )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 160;
      goto LABEL_57;
    }
    v31 = sub_140033404(2LL * v29);
    v60 = v31;
    if ( !v31 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x800u, 2u, &Time, 0LL, v31, v30) )
    {
      v6 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 161;
      goto LABEL_50;
    }
    v32 = -1LL;
    do
      ++v32;
    while ( v60[v32] );
    v33 = -1LL;
    do
      ++v33;
    while ( *((_WORD *)v28 + v33) );
    v34 = (unsigned int)(v32 + v33 + 2);
    v35 = sub_140033404(2 * v34);
    v57 = v35;
    if ( !v35 )
      goto LABEL_151;
    sub_1400221D0((wchar_t *)v35, (unsigned int)v34, L"%s %s", v60, v59);
  }
  v36 = (const wchar_t *)sub_14001A220(v4, a1);
  v53 = v36;
  if ( !v36 )
  {
LABEL_151:
    v2 = v54;
    goto LABEL_144;
  }
  v37 = -1LL;
  do
    ++v37;
  while ( v36[v37] );
  v55 = v37;
  v38 = -1LL;
  do
    ++v38;
  while ( *(_WORD *)(v61 + 2 * v38) );
  v39 = v38 + v37;
  v55 = v39;
  v40 = -1LL;
  do
    ++v40;
  while ( *(_WORD *)(*(_QWORD *)(a1 + 472) + 2 * v40) );
  v41 = (unsigned int)(v40 + v39 + 1);
  v55 = v41;
  if ( v4 == 2033 )
  {
    do
      ++v20;
    while ( v52[v20] );
    v41 = (unsigned int)(v20 + v41);
  }
  else
  {
    if ( v4 == 2034 )
    {
      v42 = -1LL;
      do
        ++v42;
      while ( v52[v42] );
      LODWORD(v41) = v42 + v41;
      v55 = v41;
      do
        ++v20;
      while ( *((_WORD *)v35 + v20) );
    }
    else
    {
      if ( v4 != 2035 )
        goto LABEL_138;
      do
        ++v20;
      while ( *((_WORD *)v35 + v20) );
    }
    v55 = v20 + v41;
    v41 = (unsigned int)(v20 + v41 + 20);
  }
  v55 = v41;
LABEL_138:
  v43 = (unsigned int)v41;
  v2 = (wchar_t *)sub_140033404(2 * v41);
  v62 = v2;
  if ( !v2 )
  {
LABEL_144:
    v6 = (_UNKNOWN **)off_1400A5178;
    goto LABEL_153;
  }
  v44 = v4 - 2032;
  if ( !v44 )
    goto LABEL_150;
  v45 = v44 - 1;
  if ( !v45 )
  {
    v49 = v52;
    v48 = v53;
    sub_1400221D0(v2, v43, v53, v61, *(_QWORD *)(a1 + 472), v52);
    goto LABEL_149;
  }
  v46 = v45 - 1;
  if ( !v46 )
  {
    v51 = v35;
    v49 = v52;
    v48 = v53;
    sub_1400221D0(v2, v43, v53, v61, *(_QWORD *)(a1 + 472), v52, v51, *(_DWORD *)(a1 + 464));
LABEL_149:
    v6 = (_UNKNOWN **)off_1400A5178;
    goto LABEL_155;
  }
  v47 = v46 - 1;
  if ( v47 )
  {
    if ( v47 != 1 )
      goto LABEL_144;
LABEL_150:
    v48 = v53;
    sub_1400221D0(v2, v43, v53, v61, *(_QWORD *)(a1 + 472));
    goto LABEL_146;
  }
  v48 = v53;
  sub_1400221D0(v2, v43, v53, v61, *(_QWORD *)(a1 + 472), v35, *(_DWORD *)(a1 + 464));
LABEL_146:
  v6 = (_UNKNOWN **)off_1400A5178;
LABEL_154:
  v49 = v52;
LABEL_155:
  if ( v58 )
  {
    sub_140009138(&v58);
    v6 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v59 )
  {
    sub_140009138(&v59);
    v6 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v56 )
  {
    sub_140009138((LPVOID *)&v56);
    v6 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v60 )
  {
    sub_140009138((LPVOID *)&v60);
    v6 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v49 )
  {
    sub_140009138((LPVOID *)&v52);
    v6 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v57 )
  {
    sub_140009138(&v57);
    v6 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v48 )
  {
    sub_140009138((LPVOID *)&v53);
    v6 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v6 != &off_1400A5178 && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    sub_140055C64((__int64)v6[2], 0xA2u, (__int64)&unk_14008B1C8, (const char *)v2);
  return v2;
}
