/*
 * XREFs of _lambda_a947ac835df95bf8f8391d6d7cee2a26_::operator() @ 0x18018B4A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a947ac835df95bf8f8391d6d7cee2a26___::Run @ 0x180193190 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a947ac835df95bf8f8391d6d7cee2a26___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzztz @ 0x1801962D0 (McTemplateU0qzztz.c)
 *     McTemplateU0zzq @ 0x180196514 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x1801A41BC (-SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801A69E8 (-SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_a947ac835df95bf8f8391d6d7cee2a26_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 *v14; // rsi
  int v15; // edx
  int v16; // ecx
  int v17; // edi
  __int64 v18; // r8
  const unsigned __int16 *v19; // rdx
  QueryStringSerializer *v20; // rcx
  int v21; // eax
  int v22; // ecx
  unsigned __int16 **v23; // [rsp+28h] [rbp-69h]
  unsigned __int16 *v24; // [rsp+48h] [rbp-49h] BYREF
  __int64 v25; // [rsp+50h] [rbp-41h]
  __int64 v26; // [rsp+58h] [rbp-39h]
  unsigned __int16 v27[4]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v28; // [rsp+68h] [rbp-29h]
  __int64 v29; // [rsp+70h] [rbp-21h]
  __int128 v30; // [rsp+78h] [rbp-19h]
  __int128 v31; // [rsp+88h] [rbp-9h]
  __int128 v32; // [rsp+98h] [rbp+7h]
  __int128 v33; // [rsp+A8h] [rbp+17h]
  __int128 v34; // [rsp+B8h] [rbp+27h]
  __int128 v35; // [rsp+C8h] [rbp+37h]
  __int64 v36; // [rsp+D8h] [rbp+47h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogPerfPingEventBGEnter, a3);
  v4 = *(_OWORD *)(a1 + 80);
  v24 = 0LL;
  v5 = *(_OWORD *)(a1 + 96);
  v25 = 0LL;
  v26 = 0LL;
  v30 = v4;
  v6 = *(_OWORD *)(a1 + 112);
  v31 = v5;
  v7 = *(_OWORD *)(a1 + 128);
  v32 = v6;
  v8 = *(_OWORD *)(a1 + 144);
  v33 = v7;
  v9 = *(_OWORD *)(a1 + 160);
  v34 = v8;
  v36 = *(_QWORD *)(a1 + 176);
  v35 = v9;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  LOBYTE(v10) = *(_BYTE *)(a1 + 74);
  LOBYTE(v11) = *(_BYTE *)(a1 + 73);
  LOBYTE(v12) = *(_BYTE *)(a1 + 72);
  v13 = *(_QWORD *)(*(_QWORD *)a1 + 504LL);
  LOBYTE(v23) = *(_BYTE *)(a1 + 75);
  v25 = -1LL;
  v26 = -1LL;
  v14 = (unsigned __int16 *)&word_1804A8493[1];
  v17 = CJsonSerializer::SerializePerfPing(v13, v12, v11, v10);
  if ( v17 >= 0 )
  {
    *(_QWORD *)v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
    v19 = *(const unsigned __int16 **)(a1 + 40);
    v20 = *(QueryStringSerializer **)(a1 + 8);
    v28 = -1LL;
    v29 = -1LL;
    v17 = QueryStringSerializer::SerializePerfPing(v20, v19, v24, v27, v23);
    if ( v17 >= 0 )
    {
      v21 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*(_QWORD *)a1 + 264LL),
              2LL,
              L"GET",
              *(_QWORD *)v27,
              0LL,
              0,
              *(_QWORD *)(a1 + 8),
              0LL);
      v17 = v21;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq(
          v22,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&word_1804A8493[1],
          *(_DWORD *)v27,
          v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    if ( v24 )
      v14 = v24;
    McTemplateU0qzztz(v16, v15, v17, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), *(_BYTE *)(a1 + 72), (__int64)v14);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogPerfPingEventBGExit, v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
}
