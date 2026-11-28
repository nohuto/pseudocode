/*
 * XREFs of ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x18024F5E0
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18024F1C8 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18024DD60 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?OpenRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z @ 0x18024EEB8 (-OpenRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z.c)
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18024F0B8 (-Reset@-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConne.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18024F10C (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::SendRequestEx(__int64 a1)
{
  signed int v2; // ebx
  void *v3; // rcx
  int v4; // edx
  int v5; // eax
  int v6; // ecx
  DWORD v7; // r8d
  const WCHAR *v8; // rdx
  signed int LastError; // eax

  if ( *(_DWORD *)(a1 + 220) != 1 || !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 220), 0, 1) )
  {
    v2 = -2147019873;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147019873);
LABEL_18:
    CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, v2);
    goto LABEL_19;
  }
  WaitForSingleObject(*(HANDLE *)(a1 + 104), 0xFFFFFFFF);
  ResetEvent(*(HANDLE *)(a1 + 104));
  ResetEvent(*(HANDLE *)(a1 + 48));
  v3 = *(void **)(a1 + 56);
  if ( v3 )
    ResetEvent(v3);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_DWORD *)(a1 + 216) = 0;
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset((_QWORD **)(a1 + 208));
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 80) = 0;
  v5 = CWinHttpConnectionT<CEmptyType>::OpenRequest(a1, v4);
  v2 = v5;
  if ( v5 < 0 )
  {
    v6 = v5;
LABEL_16:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_17;
  }
  v7 = *(_DWORD *)(a1 + 144);
  v8 = 0LL;
  if ( v7 )
    v8 = *(const WCHAR **)(a1 + 136);
  if ( !WinHttpSendRequest(*(HINTERNET *)(a1 + 128), v8, v7, 0LL, 0, 0, 0LL) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v2 = -2147467259;
    }
    v6 = v2;
    goto LABEL_16;
  }
LABEL_17:
  if ( v2 < 0 )
    goto LABEL_18;
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return (unsigned int)v2;
}
