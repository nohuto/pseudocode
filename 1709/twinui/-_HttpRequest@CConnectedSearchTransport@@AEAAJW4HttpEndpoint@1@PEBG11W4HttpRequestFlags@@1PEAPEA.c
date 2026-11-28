/*
 * XREFs of ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C
 * Callers:
 *     _lambda_0b443151e61c74dbec9dfa5208551fe5_::operator() @ 0x1801EE0B4 (_lambda_0b443151e61c74dbec9dfa5208551fe5_--operator().c)
 *     _lambda_2c59f72deb149bf033fc0d2248dbb1a7_::operator() @ 0x1801EE5F8 (_lambda_2c59f72deb149bf033fc0d2248dbb1a7_--operator().c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator() @ 0x1801EE824 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--operator().c)
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator() @ 0x1801EEBB4 (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--operator().c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::operator() @ 0x1801EF38C (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--operator().c)
 *     _lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator() @ 0x1801EF998 (_lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_--operator().c)
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator() @ 0x1801EFEF0 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--operator().c)
 *     _lambda_57d4762fe9d5c922041adae6df2dfa34_::operator() @ 0x1801FA674 (_lambda_57d4762fe9d5c922041adae6df2dfa34_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801FEF50 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x18020C018 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18020C300 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x18020EBB4 (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x18020EC38 (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18016F1A8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     McTemplateU0qzz @ 0x1801F94F8 (McTemplateU0qzz.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x180202244 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x1802022A0 (-ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x180202518 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x1802025F0 (-_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x180202784 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x180202B20 (-_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z.c)
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x180202B90 (-_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z.c)
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x1802033D8 (-_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_HttpRequest(
        CConnectedSearchTransport *this,
        unsigned int endpoint,
        const wchar_t *pszOperation,
        wchar_t *pszQueryParams,
        wchar_t *pszPayload,
        HttpRequestFlags flags,
        const wchar_t *pszImpressionGuid,
        IStream **ppResponseStream)
{
  IStream **v8; // r15
  DWORD dwFlags; // r13d
  __int64 v10; // rdi
  wchar_t *v11; // r12
  ITaskService *ptr; // rbx
  void *v13; // rsi
  wchar_t *pszStringData; // r14
  signed int Error; // edi
  __int64 v16; // r14
  const wchar_t *v17; // r12
  HINTERNET v18; // rsi
  CConnectedSearchTransport *v19; // r13
  const WCHAR *v20; // rdx
  __int64 v21; // rax
  CConnectedSearchTransport *v22; // rcx
  unsigned __int16 v23; // ax
  CConnectedSearchTransport *v24; // rcx
  const wchar_t *v25; // r8
  CConnectedSearchTransport *v26; // rcx
  IStream *v27; // rcx
  const wchar_t *v28; // rsi
  int Url; // eax
  Microsoft::WRL::ComPtr<IStream> spstmResponse; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v32; // [rsp+50h] [rbp-49h] BYREF
  __int64 v33; // [rsp+58h] [rbp-41h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrlPath; // [rsp+60h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrl; // [rsp+78h] [rbp-21h] BYREF
  __int64 v36; // [rsp+90h] [rbp-9h]
  unsigned int dwStatusCode; // [rsp+F0h] [rbp+57h] BYREF
  LPCWSTR lpszVerb; // [rsp+F8h] [rbp+5Fh]
  wchar_t *psz; // [rsp+100h] [rbp+67h]

  psz = pszQueryParams;
  lpszVerb = pszOperation;
  v8 = ppResponseStream;
  dwFlags = 0;
  v10 = endpoint;
  v11 = pszQueryParams;
  if ( ppResponseStream )
    *ppResponseStream = 0LL;
  ptr = 0LL;
  spszUrlPath._cchStringData = 0LL;
  v32.ptr_ = 0LL;
  spszUrlPath._cchStringDataCapacity = 0LL;
  spszUrl._pszStringData = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrlPath._cchStringData);
  spszUrlPath._cchStringData = 0LL;
  spszUrlPath._cchStringDataCapacity = -1LL;
  spszUrl._pszStringData = (wchar_t *)-1LL;
  v13 = 0LL;
  pszStringData = (wchar_t *)(&CConnectedSearchTransport::s_rgEndpointRegMap.Level + 200 * v10);
  v33 = 200 * v10;
  spszUrlPath._pszStringData = pszStringData;
  Error = CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized((CConnectedSearchTransport::CConnectedEndpoint *)pszStringData);
  if ( Error >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&ppResponseStream,
      (_RTL_SRWLOCK *)pszStringData + 4);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(pszStringData + 40),
              (wchar_t **)&spszUrlPath._cchStringData);
    if ( Error >= 0 )
    {
      v13 = (void *)*((_QWORD *)pszStringData + 5);
      dwFlags = *((_DWORD *)pszStringData + 12);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&ppResponseStream);
  }
  if ( Error < 0 )
  {
    v19 = this;
    goto LABEL_48;
  }
  if ( v11 )
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrlPath._cchStringData,
              v11);
  spstmResponse.ptr_ = 0LL;
  LODWORD(v16) = 0;
  if ( Error < 0 )
  {
    v19 = this;
    goto LABEL_45;
  }
  v17 = pszPayload;
  if ( pszPayload )
  {
    Error = SHUnicodeToAnsiCPAlloc(65001LL, pszPayload, &spstmResponse);
    if ( Error < 0 )
    {
      v11 = psz;
      v19 = this;
      goto LABEL_45;
    }
    v16 = -1LL;
    do
      ++v16;
    while ( *((_BYTE *)&spstmResponse.ptr_->__vftable + v16) );
  }
  v18 = HttpOpenRequestW(
          v13,
          lpszVerb,
          (LPCWSTR)spszUrlPath._cchStringData,
          0LL,
          0LL,
          (LPCWSTR *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap.MatchAnyKeyword + v33),
          dwFlags,
          0LL);
  if ( v18 )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  v19 = this;
  if ( Error < 0 )
  {
    v11 = psz;
    goto LABEL_45;
  }
  Error = CConnectedSearchTransport::_AddSQMIDHeader(this, v18);
  if ( Error >= 0 )
  {
    v20 = *(const WCHAR **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap.Logger + v33);
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    if ( HttpSendRequestW(v18, v20, v21, spstmResponse.ptr_, v16) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      dwStatusCode = 200;
      LODWORD(ppResponseStream) = 4;
      if ( HttpQueryInfoW(v18, 0x20000013u, &dwStatusCode, (LPDWORD)&ppResponseStream, 0LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_41;
      }
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0qzz(
          &CConnectedSearchTransport::s_rgEndpointRegMap,
          &ConnectedSearch_SentUploadRequest,
          dwStatusCode,
          *(const wchar_t **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap.Logger + v33),
          v17);
      v23 = dwStatusCode;
      if ( dwStatusCode == 200 )
      {
        if ( v8 )
        {
          Error = CConnectedSearchTransport::_LoadResponseIntoStream(v22, v18, v8);
          if ( Error >= 0 )
          {
            spszUrl._cchStringData = 0LL;
            spszUrl._cchStringDataCapacity = 0LL;
            v36 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrl._cchStringData);
            spszUrl._cchStringDataCapacity = -1LL;
            v36 = -1LL;
            if ( (int)CConnectedSearchTransport::_GetHeaderValue(v24, v18, v25, (wchar_t **)&spszUrl._cchStringData) >= 0
              && spszUrl._cchStringData
              && *(_WORD *)spszUrl._cchStringData )
            {
              CConnectedSearchTransport::SetPreferDomain(this, (const wchar_t *)spszUrl._cchStringData);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrl._cchStringData);
          }
        }
        goto LABEL_41;
      }
      if ( dwStatusCode != 204 )
        goto LABEL_40;
      if ( CompareStringOrdinal(L"POST", -1, lpszVerb, -1, 1) != 2 )
      {
        v23 = dwStatusCode;
LABEL_40:
        Error = v23 | 0x80190000;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        CConnectedSearchTransport::_LoadResponseIntoStream(v26, v18, (IStream **)&v32);
        ptr = v32.ptr_;
      }
    }
  }
LABEL_41:
  InternetCloseHandle(v18);
  v11 = psz;
LABEL_45:
  v27 = spstmResponse.ptr_;
  spstmResponse.ptr_ = 0LL;
  CoTaskMemFree(v27);
  if ( Error >= 0 )
    goto LABEL_60;
  pszStringData = spszUrlPath._pszStringData;
LABEL_48:
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_HTTPRequestFailure, Error);
  CConnectedSearchTransport::ResetPreferDomain(v19);
  ppResponseStream = 0LL;
  if ( (flags & 1) == 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppResponseStream);
    if ( (int)CConnectedSearchTransport::_GetErrorLogger(v19, (IConnectedSearchLogger **)&ppResponseStream) >= 0 )
    {
      v28 = pszImpressionGuid;
      if ( pszImpressionGuid )
      {
        spszUrl._cchStringData = 0LL;
        spszUrl._cchStringDataCapacity = 0LL;
        v36 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrl._cchStringData);
        spszUrl._cchStringDataCapacity = -1LL;
        v36 = -1LL;
        Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
                (CConnectedSearchTransport::CConnectedEndpoint *)pszStringData,
                (wchar_t **)&spszUrl._cchStringData);
        if ( Url >= 0 )
        {
          if ( v11 )
            Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrl._cchStringData,
                    v11);
          if ( Url >= 0 )
            ((void (__fastcall *)(IStream **, const wchar_t *, unsigned __int64, _QWORD, ITaskService *))(*ppResponseStream)[14].__vftable)(
              ppResponseStream,
              v28,
              spszUrl._cchStringData,
              (unsigned int)Error,
              ptr);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrl._cchStringData);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppResponseStream);
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrlPath._cchStringData);
  return (unsigned int)Error;
}
