/*
 * XREFs of ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@_NVHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@0K00PEAXPEAUISequentialStream@@AEBVcancellation_token@Concurrency@@PEAUHttpTimeouts@23@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x180248A18
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180175978 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180152B94 (-terminate@details@gsl@@YAXXZ.c)
 *     wil::ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5___ @ 0x1802481C8 (wil--ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5___.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
        gsl::details *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        char a13,
        __int64 a14,
        __int64 a15,
        char a16,
        _QWORD *a17)
{
  _QWORD *v20; // rbx
  _QWORD *v21; // rdi
  std::_Ref_count_base *v22; // rcx
  int v23; // eax
  unsigned int v24; // ebx
  int v26; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v27[19]; // [rsp+28h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  char v29; // [rsp+F8h] [rbp+20h] BYREF

  v29 = a4;
  v27[0] = 0LL;
  v26 = 0;
  v20 = a8;
  if ( !a6 && *a8 != a8[1] )
  {
    gsl::details::terminate(a1, a2, a3);
    JUMPOUT(0x180248B9FLL);
  }
  v21 = a17;
  *a17 = 0LL;
  v22 = (std::_Ref_count_base *)v21[1];
  v21[1] = 0LL;
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  v27[1] = &a13;
  v27[2] = a1;
  v27[3] = a9;
  v27[4] = &v26;
  v27[5] = a11;
  v27[6] = a12;
  v27[7] = &a16;
  v27[8] = a2;
  v27[9] = &v29;
  v27[10] = a3;
  v27[11] = &a5;
  v27[12] = &a6;
  v27[13] = a7;
  v27[14] = v20;
  v27[15] = v27;
  v27[16] = a15;
  v27[17] = v21;
  v23 = wil::ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5___();
  v24 = v23;
  if ( v23 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA7,
    (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
    (const char *)(unsigned int)v23);
  return v24;
}
