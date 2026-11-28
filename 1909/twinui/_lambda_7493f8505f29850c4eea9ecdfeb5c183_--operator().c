/*
 * XREFs of _lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator() @ 0x1801A87D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7493f8505f29850c4eea9ecdfeb5c183___::Run @ 0x1801B08B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7493f8505f29850c4eea9ecdfeb5c183___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AEE50 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qzqqz @ 0x1801B32AC (McTemplateU0qzqqz.c)
 *     McTemplateU0zzq @ 0x1801B3DB4 (McTemplateU0zzq.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x1801BE1CC (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801BF15C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x1801C22C0 (-SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C4AE0 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C52FC (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1801CA184 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  struct IObjectArray *v4; // r8
  const unsigned __int16 *v5; // rdx
  LoggerHelpers *v6; // rcx
  int QSFromSuggestionAtIndex; // eax
  int v8; // ecx
  __int64 v9; // r8
  unsigned __int16 *v10; // r14
  int CookieValue; // ebx
  struct IObjectArray *v12; // r8
  const unsigned __int16 *v13; // rdx
  LoggerHelpers *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // r9d
  const unsigned __int16 *v18; // r8
  CJsonSerializer *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 **v22; // r9
  int v23; // esi
  int v24; // eax
  int v25; // ecx
  unsigned __int16 **v26; // [rsp+28h] [rbp-E0h]
  unsigned __int16 **v27; // [rsp+28h] [rbp-E0h]
  unsigned int v28; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v29; // [rsp+50h] [rbp-B8h]
  unsigned __int16 v30[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h]
  __int64 v32; // [rsp+78h] [rbp-90h]
  XMLSerializer *v33; // [rsp+80h] [rbp-88h] BYREF
  __int64 v34; // [rsp+88h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-78h]
  unsigned __int16 *v36; // [rsp+98h] [rbp-70h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-68h]
  __int64 v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  unsigned __int16 *v42; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v43; // [rsp+D0h] [rbp-38h]
  __int64 v44; // [rsp+D8h] [rbp-30h]
  unsigned __int16 *v45; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v46; // [rsp+E8h] [rbp-20h]
  __int64 v47; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v48; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v49; // [rsp+100h] [rbp-8h]
  __int64 v50; // [rsp+108h] [rbp+0h]
  unsigned __int16 *v51[3]; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v52; // [rsp+148h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogSuggestionEventBGEnter, a3);
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
  v4 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
  v5 = (const unsigned __int16 *)a1[5];
  v6 = (LoggerHelpers *)a1[1];
  v49 = -1LL;
  v50 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(v6, v5, v4, (unsigned int)&v48, v26);
  v10 = v48;
  CookieValue = QSFromSuggestionAtIndex;
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
    v12 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
    v13 = (const unsigned __int16 *)a1[5];
    v14 = (LoggerHelpers *)a1[1];
    v46 = -1LL;
    v47 = -1LL;
    CookieValue = LoggerHelpers::EncodeSuggestionsInSKFormat(v14, v13, v12, (unsigned int)&v45, v27);
    if ( CookieValue >= 0 )
    {
      CookieValue = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1[5] + 24LL))(a1[5], &v52);
      if ( CookieValue >= 0 )
      {
        v42 = 0LL;
        v43 = 0LL;
        v44 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        v15 = *a1;
        v43 = -1LL;
        v44 = -1LL;
        CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        (_QWORD *)(*(_QWORD *)(v15 + 264) + 88LL),
                        &v42);
        if ( CookieValue >= 0 )
        {
          v39 = 0LL;
          v40 = 0LL;
          v41 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
          v16 = *a1;
          v40 = -1LL;
          v41 = -1LL;
          CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                          (_QWORD *)(*(_QWORD *)(v16 + 264) + 64LL),
                          &v39);
          if ( CookieValue >= 0 )
          {
            memset(v51, 0, sizeof(v51));
            CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            (__int64)v51,
                            (__int64)L"%s",
                            v39);
            if ( CookieValue >= 0 )
            {
              v36 = 0LL;
              v37 = 0LL;
              v38 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
              v17 = *((_DWORD *)a1 + 20);
              v18 = (const unsigned __int16 *)a1[6];
              v19 = *(CJsonSerializer **)(*a1 + 504);
              v29 = (unsigned __int16 *)a1[11];
              v28 = *((_DWORD *)a1 + 21);
              v37 = -1LL;
              v38 = -1LL;
              CookieValue = CJsonSerializer::SerializeSuggestionClick(
                              v19,
                              v10,
                              v18,
                              v17,
                              v52,
                              v28,
                              v45,
                              v42,
                              v51[0],
                              v29,
                              &v36);
              if ( CookieValue >= 0 )
              {
                v33 = 0LL;
                v34 = 0LL;
                v35 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
                v34 = -1LL;
                v35 = -1LL;
                CookieValue = CConnectedSearchTransport::GetCookieValue(v21, v20, L"MUID", &v33);
                if ( CookieValue >= 0 )
                {
                  *(_QWORD *)v30 = 0LL;
                  v31 = 0LL;
                  v32 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
                  v31 = -1LL;
                  v32 = -1LL;
                  CookieValue = XMLSerializer::SerializeLocalSuggestion(v33, v36, v30, v22);
                  if ( CookieValue >= 0 )
                  {
                    v23 = *(_DWORD *)v30;
                    v24 = CConnectedSearchTransport::_HttpRequest(
                            *(_QWORD *)(*a1 + 264),
                            0LL,
                            L"POST",
                            0LL,
                            *(_QWORD *)v30,
                            0,
                            0LL,
                            0LL);
                    CookieValue = v24;
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0zzq(
                        v25,
                        (unsigned int)&ConnectedSearch_UploadPayload,
                        v23,
                        (unsigned int)&pszDefault,
                        v24);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v51);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzqqz(
      v8,
      (unsigned int)&ConnectedSearch_LogSuggestionEventProcessingComplete,
      CookieValue,
      a1[6],
      *((_DWORD *)a1 + 20),
      *((_DWORD *)a1 + 21),
      (__int64)v10);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogSuggestionEventBGExit, v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
}
