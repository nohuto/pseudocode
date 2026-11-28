/*
 * XREFs of _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator() @ 0x180139D18
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e___::Run @ 0x1801408A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzz @ 0x1801435E8 (McTemplateU0qzz.c)
 *     McTemplateU0zzq @ 0x180143AE4 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18014D3A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x18014ED60 (-SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAP.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180152458 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator()(_QWORD *a1)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ecx
  int v7; // edi
  const unsigned __int16 *v8; // rdx
  QueryStringSerializer *v9; // rcx
  int v10; // eax
  int v11; // ecx
  char v12; // al
  int v13; // [rsp+28h] [rbp-50h]
  unsigned __int16 v14[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-28h]
  unsigned __int16 *v17; // [rsp+58h] [rbp-20h] BYREF
  __int64 v18; // [rsp+60h] [rbp-18h]
  __int64 v19; // [rsp+68h] [rbp-10h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAttributionClickBGEnter);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v2 = *((unsigned int *)a1 + 21);
  v3 = a1[9];
  v4 = *((unsigned int *)a1 + 20);
  v5 = *(_QWORD *)(*a1 + 504LL);
  v18 = -1LL;
  v19 = -1LL;
  v7 = CJsonSerializer::SerializeAttributionClickProperties(v5, v4, v3, v2);
  if ( v7 >= 0 )
  {
    *(_QWORD *)v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    v8 = (const unsigned __int16 *)a1[5];
    v9 = (QueryStringSerializer *)a1[1];
    v15 = -1LL;
    v16 = -1LL;
    v7 = QueryStringSerializer::SerializeGPing(v9, v8, v17, v14, &v17);
    if ( v7 >= 0 )
    {
      v13 = 0;
      v10 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*a1 + 264LL),
              1LL,
              L"GET",
              *(_QWORD *)v14,
              0LL,
              v13,
              a1[1],
              0LL);
      v7 = v10;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq(
          v11,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&word_180453F83[1],
          *(_DWORD *)v14,
          v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  }
  v12 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzz(v6, (unsigned int)&ConnectedSearch_LogAttributionClickEventProcessingComplete, v7, a1[1], a1[5]);
    v12 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v12 & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAttributionClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
}
