/*
 * XREFs of ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0
 * Callers:
 *     _lambda_0134c7b9b1763d341fd534f7e107aee2_::operator() @ 0x18018A024 (_lambda_0134c7b9b1763d341fd534f7e107aee2_--operator().c)
 *     _lambda_1fd1bf9160e321a948b819d0d641b6cc_::operator() @ 0x18018A3A4 (_lambda_1fd1bf9160e321a948b819d0d641b6cc_--operator().c)
 *     _lambda_5d21a2757dd3ecc21749780920ddcb7a_::operator() @ 0x18018AB38 (_lambda_5d21a2757dd3ecc21749780920ddcb7a_--operator().c)
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator() @ 0x18018AF78 (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--operator().c)
 *     _lambda_a947ac835df95bf8f8391d6d7cee2a26_::operator() @ 0x18018B4A0 (_lambda_a947ac835df95bf8f8391d6d7cee2a26_--operator().c)
 *     _lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::operator() @ 0x18018B78C (_lambda_b4d07b4bb3e35fdd2824ae1927c7a410_--operator().c)
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::operator() @ 0x18018B92C (_lambda_cf17cd31af086cbf4d365df70386f80d_--operator().c)
 *     _lambda_14c48ff1ca38c84b91149ffbd2dcd1d0_::operator() @ 0x1801975B0 (_lambda_14c48ff1ca38c84b91149ffbd2dcd1d0_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18019D378 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801A9950 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801A9C74 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x1801AC91C (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1801AC9A4 (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F7938 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800FFC38 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     McTemplateU0qzz @ 0x180195FD8 (McTemplateU0qzz.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801A0AD8 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x1801A0C08 (-ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801A0D54 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x1801A0E90 (-_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801A0F68 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x1801A1334 (-_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z.c)
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x1801A13AC (-_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z.c)
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x1801A1C74 (-_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z.c)
 */

__int64 CConnectedSearchTransport::_HttpRequest(
        CConnectedSearchTransport *a1,
        unsigned int a2,
        const WCHAR *a3,
        __int64 a4,
        const wchar_t *a5,
        char a6,
        __int64 a7,
        ...)
{
  struct IStream **v7; // r15
  DWORD dwFlags; // r13d
  __int64 v9; // rdi
  __int64 v10; // r14
  RTL_SRWLOCK *v11; // r12
  struct IStream *v12; // rbx
  void *v13; // rsi
  int Error; // edi
  __int64 v15; // r14
  const wchar_t *v16; // r12
  void *v17; // rsi
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  CConnectedSearchTransport *v20; // rcx
  unsigned __int16 v21; // ax
  CConnectedSearchTransport *v22; // rcx
  const unsigned __int16 *v23; // r8
  CConnectedSearchTransport *v24; // rcx
  void *v25; // rcx
  __int64 v26; // rsi
  int Url; // eax
  __int64 v29; // [rsp+48h] [rbp-51h]
  LPVOID lpOptional; // [rsp+50h] [rbp-49h] BYREF
  struct IStream *v31; // [rsp+58h] [rbp-41h] BYREF
  LPCWSTR lpszObjectName; // [rsp+60h] [rbp-39h] BYREF
  __int64 v33; // [rsp+68h] [rbp-31h]
  __int64 v34; // [rsp+70h] [rbp-29h]
  unsigned __int16 *v35; // [rsp+78h] [rbp-21h] BYREF
  __int64 v36; // [rsp+80h] [rbp-19h]
  __int64 v37; // [rsp+88h] [rbp-11h]
  int Buffer; // [rsp+F0h] [rbp+57h] BYREF
  LPCWSTR lpszVerb; // [rsp+F8h] [rbp+5Fh]
  __int64 v41; // [rsp+100h] [rbp+67h]
  struct IStream **dwBufferLength; // [rsp+120h] [rbp+87h] BYREF
  va_list dwBufferLengtha; // [rsp+120h] [rbp+87h]
  va_list va1; // [rsp+128h] [rbp+8Fh] BYREF

  va_start(va1, a7);
  va_start(dwBufferLengtha, a7);
  dwBufferLength = va_arg(va1, struct IStream **);
  v41 = a4;
  lpszVerb = a3;
  v7 = dwBufferLength;
  dwFlags = 0;
  v9 = a2;
  v10 = a4;
  v11 = (RTL_SRWLOCK *)a1;
  if ( dwBufferLength )
    *dwBufferLength = 0LL;
  v12 = 0LL;
  lpszObjectName = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  lpszObjectName = 0LL;
  v33 = -1LL;
  v34 = -1LL;
  v13 = 0LL;
  v29 = 200 * v9;
  Error = CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized((CConnectedSearchTransport::CConnectedEndpoint *)(&CConnectedSearchTransport::s_rgEndpointRegMap + 25 * v9 + 5));
  if ( Error >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      (RTL_SRWLOCK **)dwBufferLengtha,
      (RTL_SRWLOCK *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v29 + 72));
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (struct CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION near **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap
                                                                                   + v29
                                                                                   + 120),
              &lpszObjectName);
    if ( Error >= 0 )
    {
      v13 = *(struct CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION near **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap
                                                                                  + v29
                                                                                  + 80);
      dwFlags = *(_DWORD *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v29 + 88);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)dwBufferLengtha);
  }
  if ( Error < 0 )
    goto LABEL_46;
  if ( v10 )
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              (__int64)&lpszObjectName,
              v10);
  lpOptional = 0LL;
  LODWORD(v15) = 0;
  if ( Error >= 0 )
  {
    v16 = a5;
    if ( a5 )
    {
      Error = SHUnicodeToAnsiCPAlloc(65001LL, a5, &lpOptional);
      if ( Error < 0 )
      {
LABEL_42:
        v11 = (RTL_SRWLOCK *)a1;
        goto LABEL_44;
      }
      v15 = -1LL;
      do
        ++v15;
      while ( *((_BYTE *)lpOptional + v15) );
    }
    v17 = HttpOpenRequestW(
            v13,
            lpszVerb,
            lpszObjectName,
            0LL,
            0LL,
            (LPCWSTR *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v29 + 16),
            dwFlags,
            0LL);
    if ( v17 )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      v11 = (RTL_SRWLOCK *)a1;
      goto LABEL_44;
    }
    Error = CConnectedSearchTransport::_AddSQMIDHeader(a1, v17);
    if ( Error >= 0 )
    {
      v18 = *(const WCHAR **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v29 + 8);
      v19 = -1LL;
      do
        ++v19;
      while ( v18[v19] );
      if ( HttpSendRequestW(v17, v18, v19, lpOptional, v15) || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        Buffer = 200;
        LODWORD(dwBufferLength) = 4;
        if ( HttpQueryInfoW(v17, 0x20000013u, &Buffer, (LPDWORD)dwBufferLengtha, 0LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_41;
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0qzz(
            (__int64)&CConnectedSearchTransport::s_rgEndpointRegMap,
            &ConnectedSearch_SentUploadRequest,
            Buffer,
            *(const wchar_t **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v29 + 8),
            v16);
        v21 = Buffer;
        if ( Buffer == 200 )
        {
          if ( v7 )
          {
            Error = CConnectedSearchTransport::_LoadResponseIntoStream(v20, v17, v7);
            if ( Error >= 0 )
            {
              v35 = 0LL;
              v36 = 0LL;
              v37 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
              v36 = -1LL;
              v37 = -1LL;
              if ( (int)CConnectedSearchTransport::_GetHeaderValue(v22, v17, v23, &v35) >= 0 && v35 && *v35 )
                CConnectedSearchTransport::SetPreferDomain((RTL_SRWLOCK *)a1, v35);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
            }
          }
          goto LABEL_41;
        }
        if ( Buffer != 204 )
          goto LABEL_40;
        if ( CompareStringOrdinal(L"POST", -1, lpszVerb, -1, 1) != 2 )
        {
          v21 = Buffer;
LABEL_40:
          Error = v21 | 0x80190000;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          CConnectedSearchTransport::_LoadResponseIntoStream(v24, v17, &v31);
          v12 = v31;
        }
      }
    }
LABEL_41:
    InternetCloseHandle(v17);
    goto LABEL_42;
  }
LABEL_44:
  v25 = lpOptional;
  lpOptional = 0LL;
  CoTaskMemFree(v25);
  if ( Error >= 0 )
    goto LABEL_58;
  v10 = v41;
LABEL_46:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_HTTPRequestFailure,
      (unsigned int)Error);
  CConnectedSearchTransport::ResetPreferDomain(v11);
  dwBufferLength = 0LL;
  if ( (a6 & 1) == 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwBufferLengtha);
    if ( (int)CConnectedSearchTransport::_GetErrorLogger(v11, (struct IConnectedSearchLogger **)dwBufferLengtha) >= 0 )
    {
      v26 = a7;
      if ( a7 )
      {
        v35 = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        v36 = -1LL;
        v37 = -1LL;
        Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
                (RTL_SRWLOCK *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v29 + 40),
                &v35);
        if ( Url >= 0 )
        {
          if ( v10 )
            Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (__int64)&v35,
                    v10);
          if ( Url >= 0 )
            ((void (__fastcall *)(struct IStream **, __int64, unsigned __int16 *, _QWORD, struct IStream *))(*dwBufferLength)[14].__vftable)(
              dwBufferLength,
              v26,
              v35,
              (unsigned int)Error,
              v12);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwBufferLengtha);
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  return (unsigned int)Error;
}
