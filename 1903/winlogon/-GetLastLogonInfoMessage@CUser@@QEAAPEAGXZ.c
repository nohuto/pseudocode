/*
 * XREFs of ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x140075878
 * Callers:
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140069828 (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001C140 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F410 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140032D7C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 */

unsigned __int16 *__fastcall CUser::GetLastLogonInfoMessage(CUser *this)
{
  unsigned __int16 *v2; // r14
  const FILETIME *v3; // rbx
  int v4; // edi
  CMachine *v5; // rcx
  DWORD LastError; // eax
  unsigned __int16 v7; // dx
  unsigned int TimeFormatW; // eax
  int cchTime; // ebx
  DWORD v10; // eax
  unsigned __int16 v11; // dx
  _WORD *lpTimeStr; // rax
  _WORD *v13; // rsi
  DWORD v14; // eax
  unsigned __int16 v15; // dx
  unsigned int DateFormatW; // eax
  int v17; // ebx
  _WORD *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rsi
  _WORD *v23; // rax
  const FILETIME *v24; // rcx
  unsigned int v25; // eax
  int v26; // esi
  void *v27; // r12
  unsigned int v28; // eax
  int v29; // esi
  _WORD *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rsi
  void *v34; // r12
  unsigned __int16 *String; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // ecx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rbx
  int v43; // edi
  int v44; // edi
  int v45; // edi
  int v46; // edi
  unsigned __int16 *v47; // rdi
  _WORD *v48; // r12
  void *v50; // [rsp+30h] [rbp-C8h]
  _WORD *v51; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int16 *v52; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int16 *v53; // [rsp+50h] [rbp-A8h]
  int v54; // [rsp+58h] [rbp-A0h]
  _WORD *v55; // [rsp+60h] [rbp-98h] BYREF
  LPVOID v56; // [rsp+68h] [rbp-90h] BYREF
  LPVOID v57; // [rsp+70h] [rbp-88h] BYREF
  LPVOID v58; // [rsp+78h] [rbp-80h] BYREF
  _WORD *v59; // [rsp+80h] [rbp-78h] BYREF
  __int64 v60; // [rsp+88h] [rbp-70h]
  unsigned __int16 *v61; // [rsp+90h] [rbp-68h]
  _SYSTEMTIME LocalTime; // [rsp+98h] [rbp-60h] BYREF
  _SYSTEMTIME Time; // [rsp+A8h] [rbp-50h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-40h] BYREF

  v52 = 0LL;
  v2 = 0LL;
  v53 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v55 = 0LL;
  v59 = 0LL;
  v51 = 0LL;
  v56 = 0LL;
  v60 = *((_QWORD *)this + 14);
  if ( !v60 )
    v60 = *((_QWORD *)this + 11);
  *(_QWORD *)&LocalTime.wYear = 0LL;
  *(_QWORD *)&LocalTime.wHour = 0LL;
  *(_QWORD *)&Time.wYear = 0LL;
  *(_QWORD *)&Time.wHour = 0LL;
  v3 = (const FILETIME *)((char *)this + 480);
  if ( *((_QWORD *)this + 60) )
  {
    if ( *v3 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( *((_DWORD *)this + 124) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x98u, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
        }
        v4 = 2035;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x97u, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
        }
        v4 = 2032;
      }
    }
    else if ( *((_DWORD *)this + 124) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Au, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
      }
      v4 = 2034;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x99u, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x96u, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
    }
    v4 = 2036;
  }
  if ( *v3 == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v3 )
  {
    v19 = -1LL;
  }
  else
  {
    if ( !FileTimeToSystemTime(v3, &SystemTime) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v7 = 155;
      goto LABEL_39;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &LocalTime) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v7 = 156;
LABEL_39:
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v7,
        (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
        LastError);
      v5 = WPP_GLOBAL_Control;
LABEL_153:
      v47 = v52;
      goto LABEL_154;
    }
    TimeFormatW = GetTimeFormatW(0x800u, 0, &LocalTime, 0LL, 0LL, 0);
    cchTime = TimeFormatW;
    if ( !TimeFormatW )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v10 = GetLastError();
      v11 = 157;
LABEL_50:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v11, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v10);
      v5 = WPP_GLOBAL_Control;
LABEL_152:
      v2 = v53;
      goto LABEL_153;
    }
    lpTimeStr = WLAlloc(2LL * TimeFormatW);
    v13 = lpTimeStr;
    v57 = lpTimeStr;
    if ( !lpTimeStr )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x800u, 0, &LocalTime, 0LL, lpTimeStr, cchTime) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v14 = GetLastError();
      v15 = 158;
LABEL_57:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v15, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v14);
      v5 = WPP_GLOBAL_Control;
LABEL_58:
      v2 = v53;
      goto LABEL_153;
    }
    DateFormatW = GetDateFormatW(0x800u, 2u, &LocalTime, 0LL, 0LL, 0);
    v17 = DateFormatW;
    if ( !DateFormatW )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v14 = GetLastError();
      v15 = 159;
      goto LABEL_57;
    }
    v18 = WLAlloc(2LL * DateFormatW);
    v55 = v18;
    if ( !v18 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x800u, 2u, &LocalTime, 0LL, v18, v17) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v14 = GetLastError();
      v15 = 160;
      goto LABEL_57;
    }
    v19 = -1LL;
    v20 = -1LL;
    do
      ++v20;
    while ( v55[v20] );
    v21 = -1LL;
    do
      ++v21;
    while ( v13[v21] );
    v22 = (unsigned int)(v20 + v21 + 2);
    v23 = WLAlloc(2 * v22);
    v51 = v23;
    if ( !v23 )
      goto LABEL_151;
    StringCchPrintfW(v23, (unsigned int)v22, L"%s %s", v55, v57);
  }
  v24 = (const FILETIME *)((char *)this + 488);
  if ( *((_QWORD *)this + 61) == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v24 )
  {
    v34 = v56;
  }
  else
  {
    if ( !FileTimeToSystemTime(v24, &SystemTime) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v10 = GetLastError();
      v11 = 161;
      goto LABEL_50;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &Time) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v10 = GetLastError();
      v11 = 162;
      goto LABEL_50;
    }
    v25 = GetTimeFormatW(0x800u, 0, &Time, 0LL, 0LL, 0);
    v26 = v25;
    if ( !v25 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v14 = GetLastError();
      v15 = 163;
      goto LABEL_57;
    }
    v27 = WLAlloc(2LL * v25);
    v58 = v27;
    if ( !v27 )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x800u, 0, &Time, 0LL, (LPWSTR)v27, v26) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v10 = GetLastError();
      v11 = 164;
      goto LABEL_50;
    }
    v28 = GetDateFormatW(0x800u, 2u, &Time, 0LL, 0LL, 0);
    v29 = v28;
    if ( !v28 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v14 = GetLastError();
      v15 = 165;
      goto LABEL_57;
    }
    v30 = WLAlloc(2LL * v28);
    v59 = v30;
    if ( !v30 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x800u, 2u, &Time, 0LL, v30, v29) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v10 = GetLastError();
      v11 = 166;
      goto LABEL_50;
    }
    v31 = -1LL;
    do
      ++v31;
    while ( v59[v31] );
    v32 = -1LL;
    do
      ++v32;
    while ( *((_WORD *)v27 + v32) );
    v33 = (unsigned int)(v31 + v32 + 2);
    v34 = WLAlloc(2 * v33);
    v56 = v34;
    if ( !v34 )
      goto LABEL_151;
    StringCchPrintfW((unsigned __int16 *)v34, (unsigned int)v33, L"%s %s", v59, v58);
  }
  String = AllocAndLoadString(v4, (HANDLE *)this);
  v52 = String;
  if ( !String )
  {
LABEL_151:
    v2 = v53;
    goto LABEL_144;
  }
  v36 = -1LL;
  do
    ++v36;
  while ( String[v36] );
  v54 = v36;
  v37 = -1LL;
  do
    ++v37;
  while ( *(_WORD *)(v60 + 2 * v37) );
  v38 = v37 + v36;
  v54 = v38;
  v39 = -1LL;
  do
    ++v39;
  while ( *(_WORD *)(*((_QWORD *)this + 63) + 2 * v39) );
  v40 = (unsigned int)(v39 + v38 + 1);
  v54 = v40;
  if ( v4 == 2033 )
  {
    do
      ++v19;
    while ( v51[v19] );
    v40 = (unsigned int)(v19 + v40);
  }
  else
  {
    if ( v4 == 2034 )
    {
      v41 = -1LL;
      do
        ++v41;
      while ( v51[v41] );
      LODWORD(v40) = v41 + v40;
      v54 = v40;
      do
        ++v19;
      while ( *((_WORD *)v34 + v19) );
    }
    else
    {
      if ( v4 != 2035 )
        goto LABEL_138;
      do
        ++v19;
      while ( *((_WORD *)v34 + v19) );
    }
    v54 = v19 + v40;
    v40 = (unsigned int)(v19 + v40 + 20);
  }
  v54 = v40;
LABEL_138:
  v42 = (unsigned int)v40;
  v2 = (unsigned __int16 *)WLAlloc(2 * v40);
  v61 = v2;
  if ( !v2 )
  {
LABEL_144:
    v5 = WPP_GLOBAL_Control;
    goto LABEL_153;
  }
  v43 = v4 - 2032;
  if ( !v43 )
    goto LABEL_150;
  v44 = v43 - 1;
  if ( !v44 )
  {
    v48 = v51;
    v47 = v52;
    StringCchPrintfW(v2, v42, v52, v60, *((_QWORD *)this + 63), v51);
    goto LABEL_149;
  }
  v45 = v44 - 1;
  if ( !v45 )
  {
    v50 = v34;
    v48 = v51;
    v47 = v52;
    StringCchPrintfW(v2, v42, v52, v60, *((_QWORD *)this + 63), v51, v50, *((_DWORD *)this + 124));
LABEL_149:
    v5 = WPP_GLOBAL_Control;
    goto LABEL_155;
  }
  v46 = v45 - 1;
  if ( v46 )
  {
    if ( v46 != 1 )
      goto LABEL_144;
LABEL_150:
    v47 = v52;
    StringCchPrintfW(v2, v42, v52, v60, *((_QWORD *)this + 63));
    goto LABEL_146;
  }
  v47 = v52;
  StringCchPrintfW(v2, v42, v52, v60, *((_QWORD *)this + 63), v34, *((_DWORD *)this + 124));
LABEL_146:
  v5 = WPP_GLOBAL_Control;
LABEL_154:
  v48 = v51;
LABEL_155:
  if ( v57 )
  {
    UHHeapFree(&v57);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v58 )
  {
    UHHeapFree(&v58);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v55 )
  {
    UHHeapFree((LPVOID *)&v55);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v59 )
  {
    UHHeapFree((LPVOID *)&v59);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v48 )
  {
    UHHeapFree((LPVOID *)&v51);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v56 )
  {
    UHHeapFree(&v56);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v47 )
  {
    UHHeapFree((LPVOID *)&v52);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x20) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_S(*((_QWORD *)v5 + 2), 0xA7u, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids, (const char *)v2);
  return v2;
}
