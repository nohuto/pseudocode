/*
 * XREFs of ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14004228C
 * Callers:
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140021F0C (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

unsigned __int16 *__fastcall CUser::GetLastLogonInfoMessage(CUser *this)
{
  unsigned __int16 *v2; // r14
  const FILETIME *v3; // rbx
  unsigned int v4; // edi
  int v5; // eax
  CMachine *v6; // rcx
  DWORD LastError; // eax
  unsigned __int16 v8; // dx
  unsigned int TimeFormatW; // eax
  int cchTime; // ebx
  DWORD v11; // eax
  unsigned __int16 v12; // dx
  WCHAR *lpTimeStr; // rax
  WCHAR *v14; // rsi
  DWORD v15; // eax
  unsigned __int16 v16; // dx
  unsigned int DateFormatW; // eax
  int v18; // ebx
  WCHAR *v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // esi
  unsigned __int16 *v25; // rax
  const FILETIME *v26; // rcx
  unsigned int v27; // eax
  int v28; // esi
  WCHAR *v29; // r12
  unsigned int v30; // eax
  int v31; // esi
  WCHAR *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned int v36; // esi
  unsigned __int16 *v37; // r12
  unsigned __int16 *String; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  unsigned __int64 v45; // rbx
  unsigned int v46; // edi
  unsigned int v47; // edi
  unsigned int v48; // edi
  unsigned int v49; // edi
  unsigned __int16 *v50; // rdi
  unsigned __int16 *v51; // r12
  unsigned __int16 *v53; // [rsp+30h] [rbp-C8h]
  unsigned __int16 *v54; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int16 *v55; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int16 *v56; // [rsp+50h] [rbp-A8h]
  int v57; // [rsp+58h] [rbp-A0h]
  WCHAR *v58; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int16 *v59; // [rsp+68h] [rbp-90h] BYREF
  WCHAR *v60; // [rsp+70h] [rbp-88h] BYREF
  WCHAR *v61; // [rsp+78h] [rbp-80h] BYREF
  WCHAR *v62; // [rsp+80h] [rbp-78h] BYREF
  __int64 v63; // [rsp+88h] [rbp-70h]
  unsigned __int16 *v64; // [rsp+90h] [rbp-68h]
  _SYSTEMTIME LocalTime; // [rsp+98h] [rbp-60h] BYREF
  _SYSTEMTIME Time; // [rsp+A8h] [rbp-50h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-40h] BYREF

  v55 = 0LL;
  v2 = 0LL;
  v56 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v58 = 0LL;
  v62 = 0LL;
  v54 = 0LL;
  v59 = 0LL;
  v63 = *((_QWORD *)this + 14);
  if ( !v63 )
    v63 = *((_QWORD *)this + 11);
  *(_QWORD *)&LocalTime.wYear = 0LL;
  *(_QWORD *)&LocalTime.wHour = 0LL;
  *(_QWORD *)&Time.wYear = 0LL;
  *(_QWORD *)&Time.wHour = 0LL;
  v3 = (const FILETIME *)((char *)this + 448);
  if ( *((_QWORD *)this + 56) )
  {
    v5 = *((_DWORD *)this + 116);
    if ( *v3 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x90u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
        }
        v4 = 2035;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Fu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
        }
        v4 = 2032;
      }
    }
    else if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x92u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
      }
      v4 = 2034;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x91u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
      }
      v4 = 2033;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Eu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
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
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v8 = 147;
      goto LABEL_39;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &LocalTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v8 = 148;
LABEL_39:
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v8,
        (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
        LastError);
      v6 = WPP_GLOBAL_Control;
LABEL_153:
      v50 = v55;
      goto LABEL_154;
    }
    TimeFormatW = GetTimeFormatW(0x800u, 0, &LocalTime, 0LL, 0LL, 0);
    cchTime = TimeFormatW;
    if ( !TimeFormatW )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 149;
LABEL_50:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v12, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, v11);
      v6 = WPP_GLOBAL_Control;
LABEL_152:
      v2 = v56;
      goto LABEL_153;
    }
    lpTimeStr = (WCHAR *)WLAlloc(2LL * TimeFormatW);
    v14 = lpTimeStr;
    v60 = lpTimeStr;
    if ( !lpTimeStr )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x800u, 0, &LocalTime, 0LL, lpTimeStr, cchTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 150;
LABEL_57:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v16, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, v15);
      v6 = WPP_GLOBAL_Control;
LABEL_58:
      v2 = v56;
      goto LABEL_153;
    }
    DateFormatW = GetDateFormatW(0x800u, 2u, &LocalTime, 0LL, 0LL, 0);
    v18 = DateFormatW;
    if ( !DateFormatW )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 151;
      goto LABEL_57;
    }
    v19 = (WCHAR *)WLAlloc(2LL * DateFormatW);
    v58 = v19;
    if ( !v19 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x800u, 2u, &LocalTime, 0LL, v19, v18) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 152;
      goto LABEL_57;
    }
    v20 = -1LL;
    v21 = -1LL;
    do
      ++v21;
    while ( v58[v21] );
    v22 = -1LL;
    do
      ++v22;
    while ( v14[v22] );
    v23 = (unsigned int)(v21 + 2 + v22);
    v24 = v23;
    v25 = (unsigned __int16 *)WLAlloc(2 * v23);
    v54 = v25;
    if ( !v25 )
      goto LABEL_151;
    StringCchPrintfW(v25, v24, L"%s %s", v58, v60);
  }
  v26 = (const FILETIME *)((char *)this + 456);
  if ( *((_QWORD *)this + 57) == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v26 )
  {
    v37 = v59;
  }
  else
  {
    if ( !FileTimeToSystemTime(v26, &SystemTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 153;
      goto LABEL_50;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &Time) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 154;
      goto LABEL_50;
    }
    v27 = GetTimeFormatW(0x800u, 0, &Time, 0LL, 0LL, 0);
    v28 = v27;
    if ( !v27 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 155;
      goto LABEL_57;
    }
    v29 = (WCHAR *)WLAlloc(2LL * v27);
    v61 = v29;
    if ( !v29 )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x800u, 0, &Time, 0LL, v29, v28) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 156;
      goto LABEL_50;
    }
    v30 = GetDateFormatW(0x800u, 2u, &Time, 0LL, 0LL, 0);
    v31 = v30;
    if ( !v30 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 157;
      goto LABEL_57;
    }
    v32 = (WCHAR *)WLAlloc(2LL * v30);
    v62 = v32;
    if ( !v32 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x800u, 2u, &Time, 0LL, v32, v31) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 158;
      goto LABEL_50;
    }
    v33 = -1LL;
    do
      ++v33;
    while ( v62[v33] );
    v34 = -1LL;
    do
      ++v34;
    while ( v29[v34] );
    v35 = (unsigned int)(v33 + 2 + v34);
    v36 = v35;
    v37 = (unsigned __int16 *)WLAlloc(2 * v35);
    v59 = v37;
    if ( !v37 )
      goto LABEL_151;
    StringCchPrintfW(v37, v36, L"%s %s", v62, v61);
  }
  String = AllocAndLoadString(v4, this);
  v55 = String;
  if ( !String )
  {
LABEL_151:
    v2 = v56;
    goto LABEL_144;
  }
  v39 = -1LL;
  do
    ++v39;
  while ( String[v39] );
  v57 = v39;
  v40 = -1LL;
  do
    ++v40;
  while ( *(_WORD *)(v63 + 2 * v40) );
  v41 = v40 + v39;
  v57 = v41;
  v42 = -1LL;
  do
    ++v42;
  while ( *(_WORD *)(*((_QWORD *)this + 59) + 2 * v42) );
  v43 = (unsigned int)(v42 + v41 + 1);
  v57 = v43;
  if ( v4 == 2033 )
  {
    do
      ++v20;
    while ( v54[v20] );
    v43 = (unsigned int)(v20 + v43);
  }
  else
  {
    if ( v4 == 2034 )
    {
      v44 = -1LL;
      do
        ++v44;
      while ( v54[v44] );
      LODWORD(v43) = v44 + v43;
      v57 = v43;
      do
        ++v20;
      while ( v37[v20] );
    }
    else
    {
      if ( v4 != 2035 )
        goto LABEL_138;
      do
        ++v20;
      while ( v37[v20] );
    }
    v57 = v20 + v43;
    v43 = (unsigned int)(v20 + v43 + 20);
  }
  v57 = v43;
LABEL_138:
  v45 = (unsigned int)v43;
  v2 = (unsigned __int16 *)WLAlloc(2 * v43);
  v64 = v2;
  if ( !v2 )
  {
LABEL_144:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_153;
  }
  v46 = v4 - 2032;
  if ( !v46 )
    goto LABEL_150;
  v47 = v46 - 1;
  if ( !v47 )
  {
    v51 = v54;
    v50 = v55;
    StringCchPrintfW(v2, v45, v55, v63, *((_QWORD *)this + 59), v54);
    goto LABEL_149;
  }
  v48 = v47 - 1;
  if ( !v48 )
  {
    v53 = v37;
    v51 = v54;
    v50 = v55;
    StringCchPrintfW(v2, v45, v55, v63, *((_QWORD *)this + 59), v54, v53, *((_DWORD *)this + 116));
LABEL_149:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_155;
  }
  v49 = v48 - 1;
  if ( v49 )
  {
    if ( v49 != 1 )
      goto LABEL_144;
LABEL_150:
    v50 = v55;
    StringCchPrintfW(v2, v45, v55, v63, *((_QWORD *)this + 59));
    goto LABEL_146;
  }
  v50 = v55;
  StringCchPrintfW(v2, v45, v55, v63, *((_QWORD *)this + 59), v37, *((_DWORD *)this + 116));
LABEL_146:
  v6 = WPP_GLOBAL_Control;
LABEL_154:
  v51 = v54;
LABEL_155:
  if ( v60 )
  {
    UHHeapFree(&v60);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v61 )
  {
    UHHeapFree(&v61);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v58 )
  {
    UHHeapFree(&v58);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v62 )
  {
    UHHeapFree(&v62);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v51 )
  {
    UHHeapFree(&v54);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v59 )
  {
    UHHeapFree(&v59);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v50 )
  {
    UHHeapFree(&v55);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    WPP_SF_S(*((_QWORD *)v6 + 2), 0x9Fu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, v2);
  return v2;
}
