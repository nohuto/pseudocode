/*
 * XREFs of ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A1E94
 * Callers:
 *     _lambda_01c2a6f8533256429f201e29d4b703ce_::operator() @ 0x1801888F0 (_lambda_01c2a6f8533256429f201e29d4b703ce_--operator().c)
 *     _lambda_3040eb3b8ee709fea61b0137e37f48ff_::operator() @ 0x180188F6C (_lambda_3040eb3b8ee709fea61b0137e37f48ff_--operator().c)
 *     _lambda_56d35d4efbd4a0d4b30a0472af7e656c_::operator() @ 0x1801896C0 (_lambda_56d35d4efbd4a0d4b30a0472af7e656c_--operator().c)
 *     _lambda_98cfc1b1193d394279ca82b83d28e44a_::operator() @ 0x180189E84 (_lambda_98cfc1b1193d394279ca82b83d28e44a_--operator().c)
 *     _lambda_da903df956655f6d21551008be02f71b_::operator() @ 0x18018A5CC (_lambda_da903df956655f6d21551008be02f71b_--operator().c)
 *     _lambda_ec38584099ec4265d2845ea72ad729db_::operator() @ 0x18018A978 (_lambda_ec38584099ec4265d2845ea72ad729db_--operator().c)
 *     _lambda_ffff5eae1ed0875094e404b233844f68_::operator() @ 0x18018ADA8 (_lambda_ffff5eae1ed0875094e404b233844f68_--operator().c)
 *     _lambda_1b34dd164eb668ba11ea321e306d9388_::operator() @ 0x180197100 (_lambda_1b34dd164eb668ba11ea321e306d9388_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18019D420 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801AAA78 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801AADA4 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x1801ADFB0 (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1801AE064 (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180118004 (McTemplateU0q_EventWriteTransfer.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180123240 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     McTemplateU0qzz_EventWriteTransfer @ 0x18019591C (McTemplateU0qzz_EventWriteTransfer.c)
 *     ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z @ 0x1801A0CB0 (-GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801A0F48 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x1801A1134 (-ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801A1318 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x1801A1424 (-_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z.c)
 *     ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x1801A19FC (-_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z.c)
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x1801A1A88 (-_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z.c)
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x1801A22E4 (-_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_HttpRequest(
        CConnectedSearchTransport *a1,
        unsigned int a2,
        const WCHAR *a3,
        __int64 a4,
        const wchar_t *a5,
        char a6,
        __int64 a7,
        HINTERNET hConnect)
{
  struct IStream **v8; // r15
  __int64 v9; // rdi
  RTL_SRWLOCK *v11; // rsi
  struct IStream *v12; // rbx
  RTL_SRWLOCK *v13; // r14
  int ConnectionDetails; // edi
  __int64 v15; // r14
  const wchar_t *v16; // r12
  void *v17; // rsi
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  CConnectedSearchTransport *v20; // rcx
  unsigned __int16 v21; // ax
  CConnectedSearchTransport *v22; // rcx
  const unsigned __int16 *v23; // r8
  void *v24; // rcx
  __int64 v25; // rsi
  int Url; // eax
  LPVOID lpOptional; // [rsp+48h] [rbp-49h] BYREF
  __int64 v29; // [rsp+50h] [rbp-41h]
  struct IStream *v30; // [rsp+58h] [rbp-39h] BYREF
  RTL_SRWLOCK *v31; // [rsp+60h] [rbp-31h]
  unsigned __int16 *v32; // [rsp+68h] [rbp-29h] BYREF
  __int64 v33; // [rsp+70h] [rbp-21h]
  __int64 v34; // [rsp+78h] [rbp-19h]
  LPCWSTR lpszObjectName; // [rsp+80h] [rbp-11h] BYREF
  __int64 v36; // [rsp+88h] [rbp-9h]
  __int64 v37; // [rsp+90h] [rbp-1h]
  DWORD Buffer; // [rsp+E0h] [rbp+4Fh] BYREF
  LPCWSTR lpszVerb; // [rsp+E8h] [rbp+57h]

  lpszVerb = a3;
  v8 = (struct IStream **)hConnect;
  v9 = a2;
  v11 = (RTL_SRWLOCK *)a1;
  if ( hConnect )
    *(_QWORD *)hConnect = 0LL;
  v12 = 0LL;
  lpszObjectName = 0LL;
  v30 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  v36 = -1LL;
  v37 = -1LL;
  v13 = (RTL_SRWLOCK *)(&CConnectedSearchTransport::s_rgEndpointRegMap + 25 * v9 + 5);
  v29 = 200 * v9;
  v31 = v13;
  ConnectionDetails = CConnectedSearchTransport::CConnectedEndpoint::GetConnectionDetails(
                        v13,
                        &hConnect,
                        &Buffer,
                        (unsigned __int16 **)&lpszObjectName);
  if ( ConnectionDetails < 0 )
    goto LABEL_40;
  if ( a4 )
    ConnectionDetails = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          (__int64)&lpszObjectName,
                          a4);
  lpOptional = 0LL;
  LODWORD(v15) = 0;
  if ( ConnectionDetails >= 0 )
  {
    v16 = a5;
    ConnectionDetails = 0;
    if ( !a5 )
      goto LABEL_11;
    ConnectionDetails = SHUnicodeToAnsiCPAlloc(65001LL, a5, &lpOptional);
    if ( ConnectionDetails >= 0 )
    {
      v15 = -1LL;
      ConnectionDetails = 0;
      do
        ++v15;
      while ( *((_BYTE *)lpOptional + v15) );
LABEL_11:
      v17 = HttpOpenRequestW(
              hConnect,
              lpszVerb,
              lpszObjectName,
              0LL,
              0LL,
              (LPCWSTR *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v29 + 16),
              Buffer,
              0LL);
      if ( !v17 )
        ConnectionDetails = ResultFromKnownLastError();
      if ( ConnectionDetails < 0 )
      {
        v11 = (RTL_SRWLOCK *)a1;
        goto LABEL_38;
      }
      ConnectionDetails = CConnectedSearchTransport::_AddSQMIDHeader(a1, v17);
      if ( ConnectionDetails < 0 )
        goto LABEL_36;
      v18 = *(const WCHAR **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v29 + 8);
      v19 = -1LL;
      do
        ++v19;
      while ( v18[v19] );
      if ( !HttpSendRequestW(v17, v18, v19, lpOptional, v15) )
      {
        ConnectionDetails = ResultFromKnownLastError();
        if ( ConnectionDetails < 0 )
          goto LABEL_36;
      }
      Buffer = 200;
      LODWORD(hConnect) = 4;
      if ( HttpQueryInfoW(v17, 0x20000013u, &Buffer, (LPDWORD)&hConnect, 0LL) )
      {
        ConnectionDetails = 0;
      }
      else
      {
        ConnectionDetails = ResultFromKnownLastError();
        if ( ConnectionDetails < 0 )
          goto LABEL_36;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0qzz_EventWriteTransfer(
          (__int64)&CConnectedSearchTransport::s_rgEndpointRegMap,
          &ConnectedSearch_SentUploadRequest,
          Buffer,
          *(const wchar_t **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v29 + 8),
          v16);
      v21 = Buffer;
      if ( Buffer == 200 )
      {
        if ( v8 )
        {
          ConnectionDetails = CConnectedSearchTransport::_LoadResponseIntoStream(v20, v17, v8);
          if ( ConnectionDetails >= 0 )
          {
            v32 = 0LL;
            v33 = 0LL;
            v34 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
            v33 = -1LL;
            v34 = -1LL;
            if ( (int)CConnectedSearchTransport::_GetHeaderValue(v22, v17, v23, &v32) >= 0 && v32 && *v32 )
              CConnectedSearchTransport::SetPreferDomain((RTL_SRWLOCK *)a1, v32);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          }
        }
        goto LABEL_36;
      }
      if ( Buffer != 204 )
        goto LABEL_35;
      if ( CompareStringOrdinal(L"POST", -1, lpszVerb, -1, 1) != 2 )
      {
        v21 = Buffer;
LABEL_35:
        ConnectionDetails = v21 | 0x80190000;
        CConnectedSearchTransport::_LoadResponseIntoStream(v20, v17, &v30);
        v12 = v30;
      }
LABEL_36:
      InternetCloseHandle(v17);
      v11 = (RTL_SRWLOCK *)a1;
    }
  }
LABEL_38:
  v24 = lpOptional;
  lpOptional = 0LL;
  CoTaskMemFree(v24);
  if ( ConnectionDetails >= 0 )
    goto LABEL_52;
  v13 = v31;
LABEL_40:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_HTTPRequestFailure,
      (unsigned int)ConnectionDetails);
  CConnectedSearchTransport::ResetPreferDomain(v11);
  hConnect = 0LL;
  if ( (a6 & 1) == 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hConnect);
    if ( (int)CConnectedSearchTransport::_GetErrorLogger(v11, (struct IConnectedSearchLogger **)&hConnect) >= 0 )
    {
      v25 = a7;
      if ( a7 )
      {
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(v13, &v32);
        if ( Url >= 0 )
        {
          if ( a4 )
            Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (__int64)&v32,
                    a4);
          if ( Url >= 0 )
            (*(void (__fastcall **)(HINTERNET, __int64, unsigned __int16 *, _QWORD, struct IStream *))(*(_QWORD *)hConnect + 112LL))(
              hConnect,
              v25,
              v32,
              (unsigned int)ConnectionDetails,
              v12);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hConnect);
LABEL_52:
  if ( v12 )
    ((void (__fastcall *)(struct IStream *))v12->Release)(v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  return (unsigned int)ConnectionDetails;
}
