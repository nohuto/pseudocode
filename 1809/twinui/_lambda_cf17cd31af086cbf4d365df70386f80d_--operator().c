/*
 * XREFs of _lambda_cf17cd31af086cbf4d365df70386f80d_::operator() @ 0x18018B92C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cf17cd31af086cbf4d365df70386f80d___::Run @ 0x180193250 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cf17cd31af086cbf4d365df70386f80d___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzzqzzq @ 0x1801961B0 (McTemplateU0qzzqzzq.c)
 *     McTemplateU0zzq @ 0x180196514 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801A33AC (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801A6908 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801A7910 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 */

void __fastcall lambda_cf17cd31af086cbf4d365df70386f80d_::operator()(__int64 a1)
{
  const unsigned __int16 *v2; // rdx
  LoggerHelpers *v3; // rcx
  int TelemetryIdFromSuggestionItem; // eax
  int v5; // edx
  int v6; // ecx
  unsigned __int16 *v7; // rsi
  int v8; // edi
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  QueryStringSerializer *v13; // rcx
  int v14; // eax
  int v15; // ecx
  unsigned __int16 **v16; // [rsp+28h] [rbp-39h]
  unsigned __int16 **v17; // [rsp+28h] [rbp-39h]
  unsigned __int16 v18[4]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp-1h]
  __int64 v20; // [rsp+68h] [rbp+7h]
  unsigned __int16 *v21; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+78h] [rbp+17h]
  __int64 v23; // [rsp+80h] [rbp+1Fh]
  unsigned __int16 *v24; // [rsp+88h] [rbp+27h] BYREF
  __int64 v25; // [rsp+90h] [rbp+2Fh]
  __int64 v26; // [rsp+98h] [rbp+37h]

  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v2 = *(const unsigned __int16 **)(a1 + 72);
  v3 = *(LoggerHelpers **)(a1 + 8);
  v25 = -1LL;
  v26 = -1LL;
  TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                                    v3,
                                    v2,
                                    (struct IItem *)&v24,
                                    0LL,
                                    (enum LoggerHelpers::SuggestionType *)v16);
  v7 = v24;
  v8 = TelemetryIdFromSuggestionItem;
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v9 = *(unsigned int *)(a1 + 104);
    v10 = *(_QWORD *)(a1 + 80);
    v11 = *(_QWORD *)(*(_QWORD *)a1 + 504LL);
    v17 = *(unsigned __int16 ***)(a1 + 96);
    v12 = *(unsigned int *)(a1 + 88);
    v22 = -1LL;
    v23 = -1LL;
    v8 = CJsonSerializer::SerializeClickEventProperties(v11, v12, v10, v9);
    if ( v8 >= 0 )
    {
      *(_QWORD *)v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      v13 = *(QueryStringSerializer **)(a1 + 40);
      v19 = -1LL;
      v20 = -1LL;
      v8 = QueryStringSerializer::SerializeGPing(v13, v7, v21, v18, v17);
      if ( v8 >= 0 )
      {
        v14 = CConnectedSearchTransport::_HttpRequest(
                *(_QWORD *)(*(_QWORD *)a1 + 264LL),
                1LL,
                L"GET",
                *(_QWORD *)v18,
                0LL,
                0,
                *(_QWORD *)(a1 + 40),
                0LL);
        v8 = v14;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzq(
            v15,
            (unsigned int)&ConnectedSearch_UploadPayload,
            (unsigned int)&word_1804A8493[1],
            *(_DWORD *)v18,
            v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzqzzq(v6, v5, v8, *(_QWORD *)(a1 + 40), (__int64)v7, *(_DWORD *)(a1 + 88));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
}
