/*
 * XREFs of _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator() @ 0x1801389DC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79e8d160c3b989b0313d8bc8ba4820dc___::Run @ 0x1801406C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_79e8d160c3b989b0313d8bc8ba4820dc___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     McTemplateU0qzqqz @ 0x18014306C (McTemplateU0qzqqz.c)
 *     McTemplateU0zzq @ 0x180143AE4 (McTemplateU0zzq.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x18014C4F8 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18014D3A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x180150374 (-SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180152A20 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18015321C (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x180157DEC (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator()(__int64 *a1)
{
  struct IObjectArray *v2; // r8
  const unsigned __int16 *v3; // rdx
  LoggerHelpers *v4; // rcx
  int QSFromSuggestionAtIndex; // eax
  int v6; // ecx
  unsigned __int16 *v7; // r14
  int CookieValue; // ebx
  struct IObjectArray *v9; // r8
  const unsigned __int16 *v10; // rdx
  LoggerHelpers *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // r9d
  const unsigned __int16 *v19; // r8
  CJsonSerializer *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int16 **v23; // r9
  int v24; // esi
  int v25; // eax
  int v26; // ecx
  char v27; // al
  unsigned __int16 **v28; // [rsp+20h] [rbp-118h]
  unsigned __int16 **v29; // [rsp+20h] [rbp-118h]
  unsigned int v30; // [rsp+28h] [rbp-110h]
  __int64 v31; // [rsp+28h] [rbp-110h]
  unsigned __int16 *v32; // [rsp+48h] [rbp-F0h]
  unsigned __int16 v33[4]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-D0h]
  __int64 v35; // [rsp+70h] [rbp-C8h]
  XMLSerializer *v36; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+80h] [rbp-B8h]
  __int64 v38; // [rsp+88h] [rbp-B0h]
  unsigned __int16 *v39; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+98h] [rbp-A0h]
  __int64 v41; // [rsp+A0h] [rbp-98h]
  __int64 v42; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-88h]
  __int64 v44; // [rsp+B8h] [rbp-80h]
  unsigned __int16 *v45; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v46; // [rsp+C8h] [rbp-70h]
  __int64 v47; // [rsp+D0h] [rbp-68h]
  unsigned __int16 *v48; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v49; // [rsp+E0h] [rbp-58h]
  __int64 v50; // [rsp+E8h] [rbp-50h]
  unsigned __int16 *v51; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v52; // [rsp+F8h] [rbp-40h]
  __int64 v53; // [rsp+100h] [rbp-38h]
  unsigned __int16 *v54[3]; // [rsp+108h] [rbp-30h] BYREF
  unsigned int v55; // [rsp+140h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogSuggestionEventBGEnter);
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
  v2 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
  v3 = (const unsigned __int16 *)a1[5];
  v4 = (LoggerHelpers *)a1[1];
  v52 = -1LL;
  v53 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(v4, v3, v2, (unsigned int)&v51, v28);
  v7 = v51;
  CookieValue = QSFromSuggestionAtIndex;
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
    v9 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
    v10 = (const unsigned __int16 *)a1[5];
    v11 = (LoggerHelpers *)a1[1];
    v49 = -1LL;
    v50 = -1LL;
    CookieValue = LoggerHelpers::EncodeSuggestionsInSKFormat(v11, v10, v9, (unsigned int)&v48, v29);
    if ( CookieValue >= 0 )
    {
      CookieValue = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1[5] + 24LL))(a1[5], &v55);
      if ( CookieValue >= 0 )
      {
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
        v12 = *a1;
        v46 = -1LL;
        v47 = -1LL;
        CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        (__int64 *)(*(_QWORD *)(v12 + 264) + 88LL),
                        &v45,
                        v13,
                        v14);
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
                          (__int64 *)(*(_QWORD *)(v15 + 264) + 64LL),
                          &v42,
                          v16,
                          v17);
          if ( CookieValue >= 0 )
          {
            memset(v54, 0, sizeof(v54));
            CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            (__int64)v54,
                            L"%s",
                            v42);
            if ( CookieValue >= 0 )
            {
              v39 = 0LL;
              v40 = 0LL;
              v41 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
              v18 = *((_DWORD *)a1 + 20);
              v19 = (const unsigned __int16 *)a1[6];
              v20 = *(CJsonSerializer **)(*a1 + 504);
              v32 = (unsigned __int16 *)a1[11];
              v30 = *((_DWORD *)a1 + 21);
              v40 = -1LL;
              v41 = -1LL;
              CookieValue = CJsonSerializer::SerializeSuggestionClick(
                              v20,
                              v7,
                              v19,
                              v18,
                              v55,
                              v30,
                              v48,
                              v45,
                              v54[0],
                              v32,
                              &v39);
              if ( CookieValue >= 0 )
              {
                v36 = 0LL;
                v37 = 0LL;
                v38 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
                v37 = -1LL;
                v38 = -1LL;
                CookieValue = CConnectedSearchTransport::GetCookieValue(v22, v21, L"MUID", &v36);
                if ( CookieValue >= 0 )
                {
                  *(_QWORD *)v33 = 0LL;
                  v34 = 0LL;
                  v35 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
                  v34 = -1LL;
                  v35 = -1LL;
                  CookieValue = XMLSerializer::SerializeLocalSuggestion(v36, v39, v33, v23);
                  if ( CookieValue >= 0 )
                  {
                    LODWORD(v31) = 0;
                    v24 = *(_DWORD *)v33;
                    v25 = CConnectedSearchTransport::_HttpRequest(
                            *(_QWORD *)(*a1 + 264),
                            0LL,
                            L"POST",
                            0LL,
                            *(_QWORD *)v33,
                            v31,
                            0LL,
                            0LL);
                    CookieValue = v25;
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0zzq(
                        v26,
                        (unsigned int)&ConnectedSearch_UploadPayload,
                        v24,
                        (unsigned int)&word_180453F83[1],
                        v25);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v54);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
  }
  v27 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzqqz(
      v6,
      (unsigned int)&ConnectedSearch_LogSuggestionEventProcessingComplete,
      CookieValue,
      a1[6],
      *((_DWORD *)a1 + 20),
      *((_DWORD *)a1 + 21),
      (__int64)v7);
    v27 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v27 & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogSuggestionEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
}
