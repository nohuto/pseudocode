/*
 * XREFs of ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z @ 0x1802122C0
 * Callers:
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x180211A00 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::Init(__int64 a1)
{
  HANDLE EventW; // rdi
  HANDLE v3; // rsi
  HANDLE v4; // rbp
  void *v5; // rax
  void *v6; // rbx
  signed int LastError; // eax
  signed int v8; // r14d
  int v9; // r12d
  signed int v10; // eax
  bool v11; // zf
  void *v12; // rcx
  HANDLE v13; // r15
  HANDLE v14; // rax
  HANDLE v15; // r15
  void *v16; // rcx
  HANDLE v17; // rax
  HANDLE v18; // r15
  void *v19; // rcx
  HANDLE v20; // rax
  void *v21; // r15
  void *v22; // rcx
  void *v23; // rax
  __int64 Buffer; // [rsp+30h] [rbp-188h] BYREF
  HANDLE v26[5]; // [rsp+38h] [rbp-180h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-158h] BYREF

  EventW = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = WinHttpOpen(L"Activation UX Library", 0, 0LL, 0LL, 0x10000000u);
  v6 = v5;
  if ( !v5
    || (Buffer = a1, !WinHttpSetOption(v5, 0x2Du, &Buffer, 8u))
    || (v9 = 1, (EventW = CreateEventW(0LL, 1, 0, 0LL)) == 0LL)
    || (v3 = CreateEventW(0LL, 1, 0, 0LL)) == 0LL
    || (v4 = CreateEventW(0LL, 0, 0, 0LL)) == 0LL )
  {
    LastError = GetLastError();
    if ( !LastError )
    {
LABEL_3:
      v8 = -2147467259;
LABEL_7:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
      goto LABEL_40;
    }
    v8 = (unsigned __int16)LastError | 0x80070000;
LABEL_5:
    if ( LastError <= 0 )
      v8 = LastError;
    goto LABEL_7;
  }
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  v8 = 0;
  if ( GetVersionExW(&VersionInformation) )
  {
    if ( VersionInformation.dwPlatformId != 2 || VersionInformation.dwMajorVersion < 6 )
      v9 = 0;
  }
  else
  {
    v10 = GetLastError();
    if ( v10 )
    {
      v8 = (unsigned __int16)v10 | 0x80070000;
      if ( v10 <= 0 )
        v8 = v10;
    }
    else
    {
      v8 = -2147467259;
    }
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    v9 = Buffer;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
    goto LABEL_7;
  if ( v9 )
  {
    v26[0] = EventW;
    v11 = !WinHttpSetOption(v6, 0x63u, v26, 8u);
  }
  else
  {
    v11 = (WINHTTP_STATUS_CALLBACK)((char *)WinHttpSetStatusCallback(
                                              v6,
                                              CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic,
                                              0xC00u,
                                              0LL)
                                  + 1) == 0LL;
  }
  if ( v11 )
  {
    LastError = GetLastError();
    if ( !LastError )
      goto LABEL_3;
    v8 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_5;
  }
  *(_QWORD *)(a1 + 8) = v6;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v12 = *(void **)(a1 + 96);
  v13 = EventW;
  EventW = 0LL;
  v8 = 0;
  if ( v12 )
    CloseHandle(v12);
  v14 = v13;
  v15 = v3;
  *(_QWORD *)(a1 + 96) = v14;
  v3 = 0LL;
  v16 = *(void **)(a1 + 104);
  if ( v16 )
    CloseHandle(v16);
  v17 = v15;
  v18 = v4;
  *(_QWORD *)(a1 + 104) = v17;
  v4 = 0LL;
  v19 = *(void **)(a1 + 48);
  if ( v19 )
    CloseHandle(v19);
  v20 = v18;
  v21 = v6;
  *(_QWORD *)(a1 + 48) = v20;
  v6 = 0LL;
  v22 = *(void **)(a1 + 112);
  if ( v22 )
    WinHttpCloseHandle(v22);
  v23 = 0LL;
  if ( v21 )
    v23 = v21;
  *(_QWORD *)(a1 + 112) = v23;
  *(_DWORD *)(a1 + 200) = v9;
LABEL_40:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v4 )
    CloseHandle(v4);
  if ( v3 )
    CloseHandle(v3);
  if ( EventW )
    CloseHandle(EventW);
  if ( v6 )
    WinHttpCloseHandle(v6);
  return (unsigned int)v8;
}
