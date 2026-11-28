/*
 * XREFs of _lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::operator() @ 0x18018B78C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___::Run @ 0x180193240 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzzq @ 0x1801960C0 (McTemplateU0qzzq.c)
 *     McTemplateU0zzq @ 0x180196514 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x1801A3558 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_MET.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801A6908 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edx
  int v9; // ecx
  int v10; // edi
  __int64 v11; // r8
  const unsigned __int16 *v12; // rdx
  QueryStringSerializer *v13; // rcx
  int v14; // eax
  int v15; // ecx
  unsigned __int16 **v16; // [rsp+20h] [rbp-50h]
  unsigned __int16 v17[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v20; // [rsp+58h] [rbp-18h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]
  __int64 v22; // [rsp+68h] [rbp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogDetailArrowClickBGEnter, a3);
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v4 = *(_QWORD *)(a1 + 80);
  v5 = *(unsigned int *)(a1 + 88);
  v6 = *(unsigned int *)(a1 + 72);
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 504LL);
  LODWORD(v16) = *(_DWORD *)(a1 + 104);
  v21 = -1LL;
  v22 = -1LL;
  v10 = CJsonSerializer::SerializeDetailArrowClickProperties(v7, v6, v5, v4);
  if ( v10 >= 0 )
  {
    *(_QWORD *)v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    v12 = *(const unsigned __int16 **)(a1 + 40);
    v13 = *(QueryStringSerializer **)(a1 + 8);
    v18 = -1LL;
    v19 = -1LL;
    v10 = QueryStringSerializer::SerializeGPing(v13, v12, v20, v17, v16);
    if ( v10 >= 0 )
    {
      v14 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*(_QWORD *)a1 + 264LL),
              1LL,
              L"GET",
              *(_QWORD *)v17,
              0LL,
              0,
              *(_QWORD *)(a1 + 8),
              0LL);
      v10 = v14;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq(
          v15,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&word_1804A8493[1],
          *(_DWORD *)v17,
          v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzq(v9, v8, v10, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 72));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogDetailArrowClickBGExit, v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
}
