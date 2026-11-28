/*
 * XREFs of ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x18021709C
 * Callers:
 *     ?WinHttpStatusCallbackStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z @ 0x180216D20 (-WinHttpStatusCallbackStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x180215DA4 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ??4?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z @ 0x180216638 (--4-$SP_COM@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x1802175D0 (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallback(
        char *Context,
        HINTERNET hRequest,
        int a3,
        __int64 a4,
        int a5)
{
  signed int v7; // ebx
  signed int v8; // eax
  int v9; // eax
  void *v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  char *v13; // r14
  int v14; // ecx
  void *v15; // rcx
  signed int LastError; // eax
  __int64 v17; // r13
  int v18; // ecx
  __int64 v19; // rbx
  HANDLE ProcessHeap; // rax
  int ResolvedUrl; // eax
  HANDLE EventW; // rax
  void *v23; // rcx
  HANDLE v24; // r12
  void *v25; // rcx
  void *v26; // rcx
  DWORD dwBufferLength; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0;
  switch ( a3 )
  {
    case 0x800:
      v10 = (void *)*((_QWORD *)Context + 12);
      goto LABEL_51;
    case 0x20000:
      v11 = operator new(0x30uLL);
      v12 = v11;
      if ( v11 )
      {
        *v11 = 1LL;
        v11[3] = 0LL;
        v11[4] = 0LL;
        v11[1] = 0LL;
        v11[2] = 0LL;
        v11[5] = 0LL;
      }
      else
      {
        v12 = 0LL;
      }
      v13 = Context + 40;
      SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((_QWORD **)Context + 5);
      *((_QWORD *)Context + 5) = v12;
      if ( !v12 )
      {
        v7 = -2147024882;
        goto LABEL_19;
      }
      v15 = (void *)*((_QWORD *)Context + 16);
      dwBufferLength = 4;
      if ( !WinHttpQueryHeaders(v15, 0x20000013u, 0LL, (char *)v12 + 28, &dwBufferLength, 0LL) )
      {
        LastError = GetLastError();
        if ( LastError )
        {
          v7 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v7 = LastError;
        }
        else
        {
          v7 = -2147467259;
        }
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
        goto LABEL_19;
      v17 = *(_QWORD *)v13;
      v18 = *(_DWORD *)(*(_QWORD *)v13 + 28LL);
      if ( (unsigned int)(v18 - 300) <= 3 || v18 == 307 )
      {
        v19 = *(_QWORD *)(v17 + 40);
        if ( v19 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, (LPVOID)(v19 - 4));
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
          *(_QWORD *)(v17 + 40) = 0LL;
          v17 = *(_QWORD *)v13;
        }
        ResolvedUrl = CWinHttpConnectionT<CEmptyType>::GetResolvedUrl(Context, v17 + 40);
        v7 = ResolvedUrl;
        if ( ResolvedUrl < 0 )
        {
          v14 = ResolvedUrl;
          goto LABEL_20;
        }
        *(_DWORD *)(*(_QWORD *)v13 + 32LL) = 1;
      }
      if ( *((_DWORD *)Context + 20) )
      {
        if ( !*((_QWORD *)Context + 8) )
        {
          EventW = CreateEventW(0LL, 0, 0, 0LL);
          v23 = (void *)*((_QWORD *)Context + 7);
          v24 = EventW;
          if ( v23 )
            CloseHandle(v23);
          *((_QWORD *)Context + 7) = v24;
          if ( !v24
            || !RegisterWaitForSingleObject(
                  (PHANDLE)Context + 8,
                  *((HANDLE *)Context + 6),
                  CWinHttpConnectionT<CEmptyType>::DownloadThreadStatic,
                  Context,
                  0xFFFFFFFF,
                  0) )
          {
            v8 = GetLastError();
            if ( !v8 )
            {
              v7 = -2147467259;
              goto LABEL_19;
            }
            goto LABEL_42;
          }
        }
        *((_DWORD *)Context + 18) = 0;
        *((_DWORD *)Context + 19) = 1;
        v10 = (void *)*((_QWORD *)Context + 6);
      }
      else
      {
        *((_DWORD *)Context + 54) = 0;
        SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)Context + 26);
        *((_DWORD *)Context + 20) = 0;
        v25 = (void *)*((_QWORD *)Context + 16);
        *((_QWORD *)Context + 16) = 0LL;
        if ( v25 )
          WinHttpCloseHandle(v25);
        _InterlockedExchange((volatile __int32 *)Context + 55, 1);
        v10 = (void *)*((_QWORD *)Context + 13);
      }
LABEL_51:
      SetEvent(v10);
      break;
    case 0x80000:
      *((_DWORD *)Context + 18) = a5;
      v10 = (void *)*((_QWORD *)Context + 7);
      goto LABEL_51;
    case 0x200000:
      v9 = *(_DWORD *)(a4 + 8);
      v7 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 <= 0 )
        v7 = *(_DWORD *)(a4 + 8);
      if ( v7 < 0 )
        goto LABEL_19;
      break;
    case 0x400000:
      SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)Context + 26);
      if ( !WinHttpReceiveResponse(hRequest, 0LL) )
      {
        v8 = GetLastError();
        if ( !v8 )
        {
          v7 = -2147467259;
LABEL_19:
          v14 = v7;
LABEL_20:
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
          break;
        }
LABEL_42:
        v7 = (unsigned __int16)v8 | 0x80070000;
        if ( v8 <= 0 )
          v7 = v8;
        goto LABEL_19;
      }
      break;
  }
  if ( !*((_DWORD *)Context + 19) && v7 < 0 )
  {
    *((_DWORD *)Context + 54) = v7;
    SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)Context + 26);
    v26 = (void *)*((_QWORD *)Context + 16);
    *((_DWORD *)Context + 20) = 0;
    *((_QWORD *)Context + 16) = 0LL;
    if ( v26 )
      WinHttpCloseHandle(v26);
    _InterlockedExchange((volatile __int32 *)Context + 55, 1);
    SetEvent(*((HANDLE *)Context + 13));
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
