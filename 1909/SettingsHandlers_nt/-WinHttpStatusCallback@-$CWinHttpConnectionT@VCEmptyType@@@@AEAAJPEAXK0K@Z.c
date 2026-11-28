/*
 * XREFs of ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x180221A8C
 * Callers:
 *     ?WinHttpStatusCallbackStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z @ 0x180221D20 (-WinHttpStatusCallbackStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800F42C8 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F42F0 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXPEAUCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x18021F7DC (-Attach@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWin.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18021FC14 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z @ 0x180220088 (-GetHeaderValue@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x1802204FC (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18022104C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x180221110 (-Reset@-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConne.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallback(
        char *Context,
        HINTERNET hRequest,
        int a3,
        __int64 a4,
        int a5)
{
  signed int v5; // edi
  bool v8; // sf
  void *v9; // rcx
  void *v10; // rax
  __int64 v11; // rdi
  char *v12; // rbx
  int v13; // ecx
  int HeaderValue; // eax
  __int64 v15; // rcx
  HANDLE EventW; // r14
  signed int LastError; // eax

  v5 = 0;
  switch ( a3 )
  {
    case 0x800:
      v9 = (void *)*((_QWORD *)Context + 12);
      goto LABEL_38;
    case 0x20000:
      v10 = operator new(0x30uLL);
      v11 = (__int64)v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0x30uLL);
        *(_DWORD *)v11 = 1;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((_QWORD *)(v11 + 8));
        SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(v11 + 8));
        *(_DWORD *)(v11 + 20) = 0;
        *(_DWORD *)(v11 + 16) = 0;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((_QWORD *)(v11 + 40));
      }
      else
      {
        v11 = 0LL;
      }
      v12 = Context + 40;
      SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Attach(
        (_QWORD *)Context + 5,
        v11);
      if ( !*((_QWORD *)Context + 5) )
      {
        v5 = -2147024882;
LABEL_18:
        v13 = v5;
LABEL_19:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
        break;
      }
      HeaderValue = CWinHttpConnectionT<CEmptyType>::GetHeaderValue(
                      (__int64)Context,
                      19,
                      (void *)(*((_QWORD *)Context + 5) + 28LL));
      v5 = HeaderValue;
      if ( HeaderValue < 0 )
      {
LABEL_21:
        v13 = HeaderValue;
        goto LABEL_19;
      }
      v15 = *(_QWORD *)v12;
      if ( *(_DWORD *)(*(_QWORD *)v12 + 28LL) >= 0x12Cu
        && (*(_DWORD *)(v15 + 28) <= 0x12Fu || *(_DWORD *)(v15 + 28) == 307) )
      {
        SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)(v15 + 40));
        HeaderValue = CWinHttpConnectionT<CEmptyType>::GetResolvedUrl(
                        (__int64)Context,
                        (_QWORD *)(*(_QWORD *)v12 + 40LL));
        v5 = HeaderValue;
        if ( HeaderValue < 0 )
          goto LABEL_21;
        *(_DWORD *)(*(_QWORD *)v12 + 32LL) = 1;
      }
      if ( !*((_DWORD *)Context + 20) )
      {
        CWinHttpConnectionT<CEmptyType>::CompleteRequest((__int64)Context, 0);
        break;
      }
      if ( !*((_QWORD *)Context + 8) )
      {
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        SH<void *,SH_HANDLE>::Reset((void **)Context + 7);
        *((_QWORD *)Context + 7) = EventW;
        if ( !EventW
          || !RegisterWaitForSingleObject(
                (PHANDLE)Context + 8,
                *((HANDLE *)Context + 6),
                (WAITORTIMERCALLBACK)CWinHttpConnectionT<CEmptyType>::DownloadThreadStatic,
                Context,
                0xFFFFFFFF,
                0) )
        {
          goto LABEL_31;
        }
      }
      *((_DWORD *)Context + 18) = 0;
      *((_DWORD *)Context + 19) = 1;
      v9 = (void *)*((_QWORD *)Context + 6);
LABEL_38:
      SetEvent(v9);
      break;
    case 0x80000:
      *((_DWORD *)Context + 18) = a5;
      v9 = (void *)*((_QWORD *)Context + 7);
      goto LABEL_38;
    case 0x200000:
      v5 = *(_DWORD *)(a4 + 8);
      v8 = v5 < 0;
      if ( v5 > 0 )
      {
        v5 = (unsigned __int16)v5 | 0x80070000;
        v8 = v5 < 0;
      }
      if ( v8 )
        goto LABEL_18;
      break;
    case 0x400000:
      SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset((_QWORD **)Context + 26);
      if ( !WinHttpReceiveResponse(hRequest, 0LL) )
      {
LABEL_31:
        LastError = GetLastError();
        v5 = LastError;
        if ( LastError )
        {
          if ( LastError > 0 )
            v5 = (unsigned __int16)LastError | 0x80070000;
        }
        else
        {
          v5 = -2147467259;
        }
        goto LABEL_18;
      }
      break;
  }
  if ( !*((_DWORD *)Context + 19) && v5 < 0 )
    CWinHttpConnectionT<CEmptyType>::CompleteRequest((__int64)Context, v5);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
