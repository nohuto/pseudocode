/*
 * XREFs of _lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator() @ 0x1801397C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f___::Run @ 0x1801407F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzzq @ 0x1801436C0 (McTemplateU0qzzq.c)
 *     McTemplateU0zzq @ 0x180143AE4 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18014D3A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x18014F1A4 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_MET.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180152458 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator()(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edx
  int v7; // ecx
  int v8; // edi
  const unsigned __int16 *v9; // rdx
  QueryStringSerializer *v10; // rcx
  int v11; // eax
  int v12; // ecx
  char v13; // al
  unsigned __int16 **v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+28h] [rbp-50h]
  unsigned __int16 v16[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h]
  unsigned __int16 *v19; // [rsp+58h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-18h]
  __int64 v21; // [rsp+68h] [rbp-10h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogDetailArrowClickBGEnter);
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(unsigned int *)(a1 + 88);
  v4 = *(unsigned int *)(a1 + 72);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 504LL);
  v15 = *(_QWORD *)(a1 + 96);
  LODWORD(v14) = *(_DWORD *)(a1 + 104);
  v20 = -1LL;
  v21 = -1LL;
  v8 = CJsonSerializer::SerializeDetailArrowClickProperties(v5, v4, v3, v2);
  if ( v8 >= 0 )
  {
    *(_QWORD *)v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    v9 = *(const unsigned __int16 **)(a1 + 40);
    v10 = *(QueryStringSerializer **)(a1 + 8);
    v17 = -1LL;
    v18 = -1LL;
    v8 = QueryStringSerializer::SerializeGPing(v10, v9, v19, v16, v14);
    if ( v8 >= 0 )
    {
      LODWORD(v15) = 0;
      v11 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*(_QWORD *)a1 + 264LL),
              1LL,
              L"GET",
              *(_QWORD *)v16,
              0LL,
              v15,
              *(_QWORD *)(a1 + 8),
              0LL);
      v8 = v11;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq(
          v12,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&word_180453F83[1],
          *(_DWORD *)v16,
          v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  }
  v13 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzzq(v7, v6, v8, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 72));
    v13 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v13 & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogDetailArrowClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
}
