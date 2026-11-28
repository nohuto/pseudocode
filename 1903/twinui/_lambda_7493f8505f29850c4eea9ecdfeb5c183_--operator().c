/*
 * XREFs of _lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator() @ 0x1801A9D44
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7493f8505f29850c4eea9ecdfeb5c183___::Run @ 0x1801B1E70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7493f8505f29850c4eea9ecdfeb5c183___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD050 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qzqqz @ 0x1801B484C (McTemplateU0qzqqz.c)
 *     McTemplateU0zzq @ 0x1801B5354 (McTemplateU0zzq.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x1801BF700 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x1801C37D0 (-SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C5FF0 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C680C (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1801CB694 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator()(__int64 *a1, __int64 a2, const _GUID *a3)
{
  unsigned int v4; // r8d
  IObjectArray *v5; // rdx
  const wchar_t *v6; // rcx
  int QSFromSuggestionAtIndex; // eax
  _MCGEN_TRACE_CONTEXT *v8; // rcx
  const _GUID *v9; // r8
  const wchar_t *cchStringData; // r14
  signed int CookieValue; // ebx
  unsigned int v12; // r8d
  IObjectArray *v13; // rdx
  const wchar_t *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // r9d
  const wchar_t *v18; // r8
  CJsonSerializer *v19; // rcx
  CConnectedSearchTransport::HttpEndpoint v20; // edx
  CConnectedSearchTransport *v21; // rcx
  const wchar_t *v22; // rsi
  unsigned int v23; // eax
  _MCGEN_TRACE_CONTEXT *v24; // rcx
  unsigned int uMaxQueryLengthWithSuggestion; // [rsp+30h] [rbp-D8h]
  wchar_t *pszConversationId; // [rsp+50h] [rbp-B8h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSuggestionPayload; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszClientId; // [rsp+78h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJsonPayload; // [rsp+90h] [rbp-78h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMUserIDBody; // [rsp+A8h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMMachineID; // [rsp+C0h] [rbp-48h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSK; // [rsp+D8h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQSCode; // [rsp+F0h] [rbp-18h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMUserID; // [rsp+108h] [rbp+0h] BYREF
  __int64 v35; // [rsp+120h] [rbp+18h]
  unsigned int cSuggestions; // [rsp+148h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogSuggestionEventBGEnter, a3);
  spszQSCode._cchStringData = 0LL;
  spszQSCode._cchStringDataCapacity = 0LL;
  spszSQMUserID._pszStringData = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQSCode._cchStringData);
  v4 = *((_DWORD *)a1 + 20);
  v5 = (IObjectArray *)a1[5];
  v6 = (const wchar_t *)a1[1];
  spszQSCode._cchStringDataCapacity = -1LL;
  spszSQMUserID._pszStringData = (wchar_t *)-1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                              v6,
                              v5,
                              v4,
                              (wchar_t **)&spszQSCode._cchStringData);
  cchStringData = (const wchar_t *)spszQSCode._cchStringData;
  CookieValue = QSFromSuggestionAtIndex;
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    spszSK._cchStringData = 0LL;
    spszSK._cchStringDataCapacity = 0LL;
    spszQSCode._pszStringData = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSK._cchStringData);
    v12 = *((_DWORD *)a1 + 20);
    v13 = (IObjectArray *)a1[5];
    v14 = (const wchar_t *)a1[1];
    spszSK._cchStringDataCapacity = -1LL;
    spszQSCode._pszStringData = (wchar_t *)-1LL;
    CookieValue = LoggerHelpers::EncodeSuggestionsInSKFormat(v14, v13, v12, (wchar_t **)&spszSK._cchStringData);
    if ( CookieValue >= 0 )
    {
      CookieValue = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1[5] + 24LL))(a1[5], &cSuggestions);
      if ( CookieValue >= 0 )
      {
        spszSQMMachineID._cchStringData = 0LL;
        spszSQMMachineID._cchStringDataCapacity = 0LL;
        spszSK._pszStringData = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSQMMachineID._cchStringData);
        v15 = *a1;
        spszSQMMachineID._cchStringDataCapacity = -1LL;
        spszSK._pszStringData = (wchar_t *)-1LL;
        CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(*(_QWORD *)(v15 + 264) + 88LL),
                        (wchar_t **)&spszSQMMachineID._cchStringData);
        if ( CookieValue >= 0 )
        {
          spszSQMUserIDBody._cchStringData = 0LL;
          spszSQMUserIDBody._cchStringDataCapacity = 0LL;
          spszSQMMachineID._pszStringData = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSQMUserIDBody._cchStringData);
          v16 = *a1;
          spszSQMUserIDBody._cchStringDataCapacity = -1LL;
          spszSQMMachineID._pszStringData = (wchar_t *)-1LL;
          CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(*(_QWORD *)(v16 + 264) + 64LL),
                          (wchar_t **)&spszSQMUserIDBody._cchStringData);
          if ( CookieValue >= 0 )
          {
            spszSQMUserID._cchStringData = 0LL;
            spszSQMUserID._cchStringDataCapacity = 0LL;
            v35 = 0LL;
            CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSQMUserID._cchStringData,
                            (wchar_t *)L"%s",
                            spszSQMUserIDBody._cchStringData);
            if ( CookieValue >= 0 )
            {
              spszJsonPayload._cchStringData = 0LL;
              spszJsonPayload._cchStringDataCapacity = 0LL;
              spszSQMUserIDBody._pszStringData = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszJsonPayload._cchStringData);
              v17 = *((_DWORD *)a1 + 20);
              v18 = (const wchar_t *)a1[6];
              v19 = *(CJsonSerializer **)(*a1 + 504);
              pszConversationId = (wchar_t *)a1[11];
              uMaxQueryLengthWithSuggestion = *((_DWORD *)a1 + 21);
              spszJsonPayload._cchStringDataCapacity = -1LL;
              spszSQMUserIDBody._pszStringData = (wchar_t *)-1LL;
              CookieValue = CJsonSerializer::SerializeSuggestionClick(
                              v19,
                              cchStringData,
                              v18,
                              v17,
                              cSuggestions,
                              uMaxQueryLengthWithSuggestion,
                              (const wchar_t *)spszSK._cchStringData,
                              (const wchar_t *)spszSQMMachineID._cchStringData,
                              (const wchar_t *)spszSQMUserID._cchStringData,
                              pszConversationId,
                              (wchar_t **)&spszJsonPayload._cchStringData);
              if ( CookieValue >= 0 )
              {
                spszClientId._cchStringData = 0LL;
                spszClientId._cchStringDataCapacity = 0LL;
                spszJsonPayload._pszStringData = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszClientId._cchStringData);
                spszClientId._cchStringDataCapacity = -1LL;
                spszJsonPayload._pszStringData = (wchar_t *)-1LL;
                CookieValue = CConnectedSearchTransport::GetCookieValue(
                                v21,
                                v20,
                                L"MUID",
                                (wchar_t **)&spszClientId._cchStringData);
                if ( CookieValue >= 0 )
                {
                  spszSuggestionPayload._cchStringData = 0LL;
                  spszSuggestionPayload._cchStringDataCapacity = 0LL;
                  spszClientId._pszStringData = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSuggestionPayload._cchStringData);
                  spszSuggestionPayload._cchStringDataCapacity = -1LL;
                  spszClientId._pszStringData = (wchar_t *)-1LL;
                  CookieValue = XMLSerializer::SerializeLocalSuggestion(
                                  (const wchar_t *)spszClientId._cchStringData,
                                  (const wchar_t *)spszJsonPayload._cchStringData,
                                  (wchar_t **)&spszSuggestionPayload._cchStringData);
                  if ( CookieValue >= 0 )
                  {
                    v22 = (const wchar_t *)spszSuggestionPayload._cchStringData;
                    v23 = CConnectedSearchTransport::_HttpRequest(
                            *(CConnectedSearchTransport **)(*a1 + 264),
                            Instrumentation_XLS,
                            L"POST",
                            0LL,
                            (const wchar_t *)spszSuggestionPayload._cchStringData,
                            Default,
                            0LL,
                            0LL);
                    CookieValue = v23;
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                      McTemplateU0zzq(v24, &ConnectedSearch_UploadPayload, v22, pszStatus, v23);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSuggestionPayload._cchStringData);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszClientId._cchStringData);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszJsonPayload._cchStringData);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSQMUserID._cchStringData);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSQMUserIDBody._cchStringData);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSQMMachineID._cchStringData);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSK._cchStringData);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    McTemplateU0qzqqz(
      v8,
      &ConnectedSearch_LogSuggestionEventProcessingComplete,
      CookieValue,
      (const wchar_t *)a1[6],
      *((_DWORD *)a1 + 20),
      *((_DWORD *)a1 + 21),
      cchStringData);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogSuggestionEventBGExit, v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQSCode._cchStringData);
}
