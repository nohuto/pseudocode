/*
 * XREFs of _lambda_5d21a2757dd3ecc21749780920ddcb7a_::operator() @ 0x18018AB38
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d21a2757dd3ecc21749780920ddcb7a___::Run @ 0x1801930B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d21a2757dd3ecc21749780920ddcb7a___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzzqzzq @ 0x1801961B0 (McTemplateU0qzzqzzq.c)
 *     McTemplateU0zzq @ 0x180196514 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801A33AC (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801A6908 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_5d21a2757dd3ecc21749780920ddcb7a_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // edx
  int v9; // ecx
  int v10; // edi
  __int64 v11; // r8
  const unsigned __int16 *v12; // rdx
  QueryStringSerializer *v13; // rcx
  int v14; // eax
  int v15; // ecx
  unsigned __int16 **v16; // [rsp+20h] [rbp-60h]
  unsigned __int16 v17[4]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  unsigned __int16 *v20; // [rsp+68h] [rbp-18h] BYREF
  __int64 v21; // [rsp+70h] [rbp-10h]
  __int64 v22; // [rsp+78h] [rbp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogLocalClickEventBGEnter, a3);
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v4 = *(unsigned int *)(a1 + 96);
  v5 = *(_QWORD *)(a1 + 72);
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 504LL);
  v16 = *(unsigned __int16 ***)(a1 + 88);
  v7 = *(unsigned int *)(a1 + 80);
  v21 = -1LL;
  v22 = -1LL;
  v10 = CJsonSerializer::SerializeClickEventProperties(v6, v7, v5, v4);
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
    McTemplateU0qzzqzzq(v9, v8, v10, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 80));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogLocalClickEventBGExit, v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
}
