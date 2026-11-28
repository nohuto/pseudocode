/*
 * XREFs of ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801F6FD0
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801F8A74 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1801F8E24 (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800F3CD8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     WPP_SF_Sd @ 0x1801E40A8 (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F4294 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801F433C (--1_Trace@@QEAA@XZ.c)
 *     ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x1801F6B40 (--1-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x1801F6D50 (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::CreateATProcess(StartList *this, const unsigned __int16 *a2, struct Accommodation *a3)
{
  __int64 v4; // rdx
  int v5; // r8d
  LPWSTR v6; // rsi
  int v7; // edi
  DWORD v8; // eax
  signed int LastError; // eax
  HINSTANCE v10; // rsi
  LPCWSTR lpDirectory; // [rsp+28h] [rbp-E0h]
  LPWSTR lpDst; // [rsp+48h] [rbp-C0h] BYREF
  int v14[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-B0h]
  _BYTE v16[16]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR Parameters[256]; // [rsp+78h] [rbp-90h] BYREF

  v15 = -2LL;
  v14[0] = 0;
  _Trace::_Trace((_Trace *)v16, (const HSTRING__ *)L"StartList::CreateATProcess", v14);
  if ( !a2 || !*a2 )
  {
    v7 = -2147024809;
    goto LABEL_26;
  }
  lpDst = 0LL;
  if ( (int)StringCchLengthW(a2, 0x7FFFFFFFLL, (unsigned __int64 *)&lpDst) < 0
    || (v6 = lpDst + 130, lpDst + 130 < lpDst) )
  {
    v7 = -2147467259;
    goto LABEL_26;
  }
  lpDst = 0LL;
  if ( !ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpDst, (unsigned __int64)v6) )
  {
    v7 = -2147024882;
    goto LABEL_23;
  }
  v8 = ExpandEnvironmentStringsW((LPCWSTR)a2, lpDst, (DWORD)v6);
  v7 = v8;
  if ( !v8 )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError <= 0 )
      goto LABEL_23;
    v7 = (unsigned __int16)LastError;
LABEL_20:
    v7 |= 0x80070000;
    goto LABEL_23;
  }
  if ( v8 > (unsigned __int64)v6 )
  {
    v7 = -2147024774;
    goto LABEL_23;
  }
  StringCchPrintfW((wchar_t *)Parameters, 256LL, L"%s %s %s %s");
  v10 = ShellExecuteW(0LL, 0LL, lpDst, Parameters, 0LL, 5);
  if ( (__int64)v10 > 32 )
  {
    v7 = 0;
    goto LABEL_23;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    LODWORD(lpDirectory) = (_DWORD)v10;
    WPP_SF_Sd(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x1Eu,
      &WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids,
      (const HSTRING__ *)lpDst,
      lpDirectory);
  }
  if ( (((unsigned __int64)v10 - 2) & 0xFFFFFFFFFFFFFFF6uLL) != 0 || v10 == (HINSTANCE)10 )
  {
    v7 = -2147467259;
    goto LABEL_23;
  }
  if ( v7 > 0 )
  {
    v7 = (unsigned __int16)v7;
    goto LABEL_20;
  }
LABEL_23:
  ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>((void **)&lpDst);
LABEL_26:
  _Trace::~_Trace((_Trace *)v16, v4, v5);
  return (unsigned int)v7;
}
