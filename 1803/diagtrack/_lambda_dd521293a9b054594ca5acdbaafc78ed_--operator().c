/*
 * XREFs of _lambda_dd521293a9b054594ca5acdbaafc78ed_::operator() @ 0x18005A0DC
 * Callers:
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x18005AC50 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x1800593D8 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_dd521293a9b054594ca5acdbaafc78ed_::operator()(LPCWSTR *a1, char a2)
{
  _QWORD *v4; // rsi
  _TP_WORK *ThreadpoolWork; // rbx
  const char *v6; // r9
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  void *v9; // rdx
  wil::details *v10; // rcx
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  _TP_WORK *v12; // [rsp+40h] [rbp-C8h] BYREF
  void *v13; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v14; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v15[2]; // [rsp+58h] [rbp-B0h]
  __int64 v16; // [rsp+78h] [rbp-90h]
  __int16 v17; // [rsp+80h] [rbp-88h]
  __int128 v18; // [rsp+88h] [rbp-80h] BYREF
  __int128 v19; // [rsp+98h] [rbp-70h]
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v21; // [rsp+C8h] [rbp-40h]
  __int64 v22; // [rsp+D0h] [rbp-38h]
  char v23[16]; // [rsp+D8h] [rbp-30h] BYREF
  _TP_WORK **v24; // [rsp+E8h] [rbp-20h]
  __int64 v25; // [rsp+F0h] [rbp-18h]
  void **v26; // [rsp+F8h] [rbp-10h]
  __int64 v27; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v16 = -2LL;
  LOBYTE(v17) = a2;
  HIBYTE(v17) = 1;
  std::wstring::wstring((char *)&v18, *a1);
  v13 = operator new(0x68uLL);
  v14 = v17;
  v15[0] = v18;
  v15[1] = v19;
  *(_QWORD *)&v19 = 0LL;
  *((_QWORD *)&v19 + 1) = 7LL;
  LOWORD(v18) = 0;
  v4 = (_QWORD *)Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem(
                   (__int64)v13,
                   (const struct Microsoft::Diagnostics::UploadWorkDefinition *)&v14);
  std::wstring::_Tidy_deallocate((__int64)&v18);
  ThreadpoolWork = CreateThreadpoolWork(Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback, v4, 0LL);
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      673LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v6);
    __debugbreak();
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
  {
    LOBYTE(v11) = a2;
    v21 = &v11;
    v22 = 1LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, *a1);
    v12 = ThreadpoolWork;
    v24 = &v12;
    v25 = 8LL;
    v13 = v4;
    v26 = &v13;
    v27 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022AB5D, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  WaitForThreadpoolWorkCallbacks(ThreadpoolWork, 0);
  CloseThreadpoolWork(ThreadpoolWork);
  if ( v4 )
  {
    v10 = (wil::details *)v4[6];
    if ( v10 )
      wil::details::CloseHandle(v10, v9);
    std::wstring::_Tidy_deallocate((__int64)(v4 + 1));
    operator delete(v4);
  }
}
