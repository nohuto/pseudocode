/*
 * XREFs of _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator() @ 0x1801EEBB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79e8d160c3b989b0313d8bc8ba4820dc___::Run @ 0x1801F6750 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_79e8d160c3b989b0313d8bc8ba4820dc___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qzqqz @ 0x1801F8F7C (McTemplateU0qzqqz.c)
 *     McTemplateU0zzq @ 0x1801F99F4 (McTemplateU0zzq.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x180202074 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x180205F94 (-SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180208748 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180208FB8 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x18020E1E8 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator()(__int64 *a1)
{
  unsigned int v2; // r8d
  IObjectArray *v3; // rdx
  const wchar_t *v4; // rcx
  int QSFromSuggestionAtIndex; // eax
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  wchar_t *pszStringData; // r14
  signed int CookieValue; // ebx
  unsigned int v9; // r8d
  IObjectArray *v10; // rdx
  const wchar_t *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // r9d
  const wchar_t *v15; // r8
  CJsonSerializer *v16; // rcx
  CConnectedSearchTransport::HttpEndpoint v17; // edx
  CConnectedSearchTransport *v18; // rcx
  wchar_t *v19; // rsi
  unsigned int v20; // eax
  _MCGEN_TRACE_CONTEXT *v21; // rcx
  char v22; // al
  unsigned int uMaxQueryLengthWithSuggestion; // [rsp+28h] [rbp-110h]
  wchar_t *pszConversationId; // [rsp+48h] [rbp-F0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSuggestionPayload; // [rsp+60h] [rbp-D8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszClientId; // [rsp+78h] [rbp-C0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJsonPayload; // [rsp+90h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMUserIDBody; // [rsp+A8h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMMachineID; // [rsp+C0h] [rbp-78h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSK; // [rsp+D8h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQSCode; // [rsp+F0h] [rbp-48h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMUserID; // [rsp+108h] [rbp-30h] BYREF
  unsigned int cSuggestions; // [rsp+140h] [rbp+8h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogSuggestionEventBGEnter);
  memset(&spszQSCode, 0, sizeof(spszQSCode));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQSCode);
  v2 = *((_DWORD *)a1 + 20);
  v3 = (IObjectArray *)a1[5];
  v4 = (const wchar_t *)a1[1];
  spszQSCode._cchStringData = -1LL;
  spszQSCode._cchStringDataCapacity = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(v4, v3, v2, &spszQSCode._pszStringData);
  pszStringData = spszQSCode._pszStringData;
  CookieValue = QSFromSuggestionAtIndex;
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    memset(&spszSK, 0, sizeof(spszSK));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSK);
    v9 = *((_DWORD *)a1 + 20);
    v10 = (IObjectArray *)a1[5];
    v11 = (const wchar_t *)a1[1];
    spszSK._cchStringData = -1LL;
    spszSK._cchStringDataCapacity = -1LL;
    CookieValue = LoggerHelpers::EncodeSuggestionsInSKFormat(v11, v10, v9, &spszSK._pszStringData);
    if ( CookieValue >= 0 )
    {
      CookieValue = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1[5] + 24LL))(a1[5], &cSuggestions);
      if ( CookieValue >= 0 )
      {
        memset(&spszSQMMachineID, 0, sizeof(spszSQMMachineID));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSQMMachineID);
        v12 = *a1;
        spszSQMMachineID._cchStringData = -1LL;
        spszSQMMachineID._cchStringDataCapacity = -1LL;
        CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(*(_QWORD *)(v12 + 272) + 96LL),
                        &spszSQMMachineID._pszStringData);
        if ( CookieValue >= 0 )
        {
          memset(&spszSQMUserIDBody, 0, sizeof(spszSQMUserIDBody));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSQMUserIDBody);
          v13 = *a1;
          spszSQMUserIDBody._cchStringData = -1LL;
          spszSQMUserIDBody._cchStringDataCapacity = -1LL;
          CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(*(_QWORD *)(v13 + 272) + 72LL),
                          &spszSQMUserIDBody._pszStringData);
          if ( CookieValue >= 0 )
          {
            memset(&spszSQMUserID, 0, sizeof(spszSQMUserID));
            CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            &spszSQMUserID,
                            L"%s",
                            spszSQMUserIDBody._pszStringData);
            if ( CookieValue >= 0 )
            {
              memset(&spszJsonPayload, 0, sizeof(spszJsonPayload));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJsonPayload);
              v14 = *((_DWORD *)a1 + 20);
              v15 = (const wchar_t *)a1[6];
              v16 = *(CJsonSerializer **)(*a1 + 512);
              pszConversationId = (wchar_t *)a1[11];
              uMaxQueryLengthWithSuggestion = *((_DWORD *)a1 + 21);
              spszJsonPayload._cchStringData = -1LL;
              spszJsonPayload._cchStringDataCapacity = -1LL;
              CookieValue = CJsonSerializer::SerializeSuggestionClick(
                              v16,
                              pszStringData,
                              v15,
                              v14,
                              cSuggestions,
                              uMaxQueryLengthWithSuggestion,
                              spszSK._pszStringData,
                              spszSQMMachineID._pszStringData,
                              spszSQMUserID._pszStringData,
                              pszConversationId,
                              &spszJsonPayload._pszStringData);
              if ( CookieValue >= 0 )
              {
                memset(&spszClientId, 0, sizeof(spszClientId));
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszClientId);
                spszClientId._cchStringData = -1LL;
                spszClientId._cchStringDataCapacity = -1LL;
                CookieValue = CConnectedSearchTransport::GetCookieValue(v18, v17, L"MUID", &spszClientId._pszStringData);
                if ( CookieValue >= 0 )
                {
                  memset(&spszSuggestionPayload, 0, sizeof(spszSuggestionPayload));
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSuggestionPayload);
                  spszSuggestionPayload._cchStringData = -1LL;
                  spszSuggestionPayload._cchStringDataCapacity = -1LL;
                  CookieValue = XMLSerializer::SerializeLocalSuggestion(
                                  spszClientId._pszStringData,
                                  spszJsonPayload._pszStringData,
                                  &spszSuggestionPayload._pszStringData);
                  if ( CookieValue >= 0 )
                  {
                    v19 = spszSuggestionPayload._pszStringData;
                    v20 = CConnectedSearchTransport::_HttpRequest(
                            *(CConnectedSearchTransport **)(*a1 + 272),
                            Instrumentation_XLS,
                            L"POST",
                            0LL,
                            spszSuggestionPayload._pszStringData,
                            Default,
                            0LL,
                            0LL);
                    CookieValue = v20;
                    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0zzq(v21, &ConnectedSearch_UploadPayload, v19, pszStatus, v20);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSuggestionPayload);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszClientId);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJsonPayload);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSQMUserID);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSQMUserIDBody);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSQMMachineID);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSK);
  }
  v22 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzqqz(
      v6,
      &ConnectedSearch_LogSuggestionEventProcessingComplete,
      CookieValue,
      (const wchar_t *)a1[6],
      *((_DWORD *)a1 + 20),
      *((_DWORD *)a1 + 21),
      pszStringData);
    v22 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v22 & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogSuggestionEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQSCode);
}
