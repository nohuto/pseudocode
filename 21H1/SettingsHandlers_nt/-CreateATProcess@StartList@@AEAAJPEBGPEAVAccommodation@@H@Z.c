/*
 * XREFs of ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801E4780
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801E05A8 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E2D9C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_Sd @ 0x1801CF33C (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801DF9C0 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801DFA00 (--1_Trace@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::CreateATProcess(StartList *this, const unsigned __int16 *a2, struct Accommodation *a3)
{
  const WCHAR *v3; // rbp
  unsigned int v4; // edi
  __int64 v5; // rcx
  const WCHAR *v6; // rax
  unsigned __int64 v7; // rsi
  WCHAR *v8; // rbx
  size_t v9; // rcx
  WCHAR *v10; // rax
  DWORD v11; // eax
  int v12; // ebp
  signed int LastError; // eax
  unsigned int v14; // ecx
  HINSTANCE v15; // rax
  HINSTANCE v16; // rsi
  int v17; // ecx
  LPCWSTR lpDirectory; // [rsp+20h] [rbp-288h]
  int v20; // [rsp+40h] [rbp-268h] BYREF
  const WCHAR *v21[5]; // [rsp+48h] [rbp-260h] BYREF
  WCHAR Parameters[256]; // [rsp+70h] [rbp-238h] BYREF

  v21[2] = (const WCHAR *)-2LL;
  v3 = (const WCHAR *)a2;
  v4 = 0;
  v20 = 0;
  v21[0] = (const WCHAR *)&v20;
  v21[1] = (const WCHAR *)L"StartList::CreateATProcess";
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    _Trace::_Trace((_Trace *)v21, a2, (int *)a3);
  if ( !v3 || !*v3 )
  {
    v17 = -2147024809;
    goto LABEL_36;
  }
  v5 = 0x7FFFFFFFLL;
  v6 = v3;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  a3 = (struct Accommodation *)(0x7FFFFFFF - v5);
  a2 = (const unsigned __int16 *)((0x7FFFFFFF - v5) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64));
  if ( !v5 || (v7 = (unsigned __int64)(a2 + 130), a2 + 130 < a2) )
  {
    v17 = -2147467259;
LABEL_36:
    v4 = v17;
    goto LABEL_37;
  }
  v8 = 0LL;
  if ( a2 == (const unsigned __int16 *)-260LL )
  {
    v9 = 0LL;
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v7 < 2 )
    {
LABEL_31:
      v14 = -2147024882;
      goto LABEL_32;
    }
    v9 = 2 * v7;
  }
  v10 = (WCHAR *)malloc(v9);
  v8 = v10;
  v21[3] = v10;
  if ( !v10 )
    goto LABEL_31;
  v11 = ExpandEnvironmentStringsW(v3, v10, v7);
  v12 = v11;
  if ( !v11 )
  {
    LastError = GetLastError();
    v14 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v14 = LastError;
    goto LABEL_32;
  }
  if ( v11 > v7 )
  {
    v14 = -2147024774;
LABEL_32:
    v4 = v14;
    goto LABEL_33;
  }
  StringCchPrintfW((wchar_t *)Parameters, 256LL, L"%s %s %s %s");
  v15 = ShellExecuteW(0LL, 0LL, v8, Parameters, 0LL, 5);
  v16 = v15;
  if ( (__int64)v15 <= 32 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      LODWORD(lpDirectory) = (_DWORD)v15;
      WPP_SF_Sd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x1Eu,
        &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids,
        v8,
        lpDirectory);
    }
    if ( (((unsigned __int64)v16 - 2) & 0xFFFFFFFFFFFFFFF6uLL) != 0 || v16 == (HINSTANCE)10 )
    {
      v14 = -2147467259;
    }
    else
    {
      v14 = (unsigned __int16)v12 | 0x80070000;
      if ( v12 <= 0 )
        v14 = v12;
    }
    goto LABEL_32;
  }
LABEL_33:
  free(v8);
LABEL_37:
  _Trace::~_Trace(v21, (__int64)a2, (__int64)a3);
  return v4;
}
