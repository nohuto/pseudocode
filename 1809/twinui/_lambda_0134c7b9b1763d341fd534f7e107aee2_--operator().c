/*
 * XREFs of _lambda_0134c7b9b1763d341fd534f7e107aee2_::operator() @ 0x18018A024
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2___::Run @ 0x180192F00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzz @ 0x180195FD8 (McTemplateU0qzz.c)
 *     McTemplateU0zzq @ 0x180196514 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x1801A3104 (-SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAP.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801A6908 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_0134c7b9b1763d341fd534f7e107aee2_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ecx
  int v9; // edi
  __int64 v10; // r8
  const unsigned __int16 *v11; // rdx
  QueryStringSerializer *v12; // rcx
  int v13; // eax
  int v14; // ecx
  unsigned __int16 v15[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+68h] [rbp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAttributionClickBGEnter, a3);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v4 = *((unsigned int *)a1 + 21);
  v5 = a1[9];
  v6 = *((unsigned int *)a1 + 20);
  v7 = *(_QWORD *)(*a1 + 504LL);
  v19 = -1LL;
  v20 = -1LL;
  v9 = CJsonSerializer::SerializeAttributionClickProperties(v7, v6, v5, v4);
  if ( v9 >= 0 )
  {
    *(_QWORD *)v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    v11 = (const unsigned __int16 *)a1[5];
    v12 = (QueryStringSerializer *)a1[1];
    v16 = -1LL;
    v17 = -1LL;
    v9 = QueryStringSerializer::SerializeGPing(v12, v11, v18, v15, &v18);
    if ( v9 >= 0 )
    {
      v13 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*a1 + 264LL),
              1LL,
              L"GET",
              *(_QWORD *)v15,
              0LL,
              0,
              a1[1],
              0LL);
      v9 = v13;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq(
          v14,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&word_1804A8493[1],
          *(_DWORD *)v15,
          v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzz(v8, (unsigned int)&ConnectedSearch_LogAttributionClickEventProcessingComplete, v9, a1[1], a1[5]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAttributionClickBGExit, v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
}
