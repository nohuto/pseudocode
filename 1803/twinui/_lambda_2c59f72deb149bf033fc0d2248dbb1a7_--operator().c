/*
 * XREFs of _lambda_2c59f72deb149bf033fc0d2248dbb1a7_::operator() @ 0x1801382C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2c59f72deb149bf033fc0d2248dbb1a7___::Run @ 0x180140640 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2c59f72deb149bf033fc0d2248dbb1a7___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzztz @ 0x1801438B8 (McTemplateU0qzztz.c)
 *     McTemplateU0zzq @ 0x180143AE4 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18014D3A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x18014FDE8 (-SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180152534 (-SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_2c59f72deb149bf033fc0d2248dbb1a7_::operator()(__int64 a1)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rsi
  int v13; // edx
  int v14; // ecx
  int v15; // edi
  const unsigned __int16 *v16; // rdx
  QueryStringSerializer *v17; // rcx
  int v18; // eax
  int v19; // ecx
  char v20; // al
  unsigned __int16 **v21; // [rsp+20h] [rbp-C8h]
  _OWORD *v22; // [rsp+28h] [rbp-C0h]
  unsigned __int16 *v23; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-A0h]
  __int64 v25; // [rsp+50h] [rbp-98h]
  unsigned __int16 v26[4]; // [rsp+58h] [rbp-90h] BYREF
  __int64 v27; // [rsp+60h] [rbp-88h]
  __int64 v28; // [rsp+68h] [rbp-80h]
  _OWORD v29[6]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogPerfPingEventBGEnter);
  v2 = *(_OWORD *)(a1 + 80);
  v23 = 0LL;
  v3 = *(_OWORD *)(a1 + 96);
  v24 = 0LL;
  v25 = 0LL;
  v29[0] = v2;
  v4 = *(_OWORD *)(a1 + 112);
  v29[1] = v3;
  v5 = *(_OWORD *)(a1 + 128);
  v29[2] = v4;
  v6 = *(_OWORD *)(a1 + 144);
  v29[3] = v5;
  v7 = *(_OWORD *)(a1 + 160);
  v29[4] = v6;
  v30 = *(_QWORD *)(a1 + 176);
  v29[5] = v7;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  LOBYTE(v8) = *(_BYTE *)(a1 + 74);
  LOBYTE(v9) = *(_BYTE *)(a1 + 73);
  LOBYTE(v10) = *(_BYTE *)(a1 + 72);
  v11 = *(_QWORD *)(*(_QWORD *)a1 + 504LL);
  v22 = v29;
  LOBYTE(v21) = *(_BYTE *)(a1 + 75);
  v24 = -1LL;
  v25 = -1LL;
  v12 = (unsigned __int16 *)&word_180453F83[1];
  v15 = CJsonSerializer::SerializePerfPing(v11, v10, v9, v8);
  if ( v15 >= 0 )
  {
    *(_QWORD *)v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
    v16 = *(const unsigned __int16 **)(a1 + 40);
    v17 = *(QueryStringSerializer **)(a1 + 8);
    v27 = -1LL;
    v28 = -1LL;
    v15 = QueryStringSerializer::SerializePerfPing(v17, v16, v23, v26, v21);
    if ( v15 >= 0 )
    {
      LODWORD(v22) = 0;
      v18 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*(_QWORD *)a1 + 264LL),
              2LL,
              L"GET",
              *(_QWORD *)v26,
              0LL,
              v22,
              *(_QWORD *)(a1 + 8),
              0LL);
      v15 = v18;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq(
          v19,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&word_180453F83[1],
          *(_DWORD *)v26,
          v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
  }
  v20 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    if ( v23 )
      v12 = v23;
    McTemplateU0qzztz(v14, v13, v15, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), *(_BYTE *)(a1 + 72), (__int64)v12);
    v20 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v20 & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogPerfPingEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
}
