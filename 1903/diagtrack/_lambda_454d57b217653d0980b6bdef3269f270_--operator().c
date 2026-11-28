/*
 * XREFs of _lambda_454d57b217653d0980b6bdef3269f270_::operator() @ 0x180049C68
 * Callers:
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004AD58 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x180048D84 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_454d57b217653d0980b6bdef3269f270_::operator()(__int64 a1, char a2)
{
  _QWORD *v4; // rsi
  _TP_WORK *ThreadpoolWork; // rbx
  const char *v6; // r9
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  void *v10; // rdx
  wil::details *v11; // rcx
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  _TP_WORK *v13; // [rsp+40h] [rbp-C8h] BYREF
  void *v14; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v15; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v16[2]; // [rsp+58h] [rbp-B0h]
  __int64 v17; // [rsp+78h] [rbp-90h]
  __int16 v18; // [rsp+80h] [rbp-88h]
  __int128 v19; // [rsp+88h] [rbp-80h] BYREF
  __int128 v20; // [rsp+98h] [rbp-70h]
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v22; // [rsp+C8h] [rbp-40h]
  __int64 v23; // [rsp+D0h] [rbp-38h]
  _DWORD *v24; // [rsp+D8h] [rbp-30h]
  __int64 v25; // [rsp+E0h] [rbp-28h]
  const void *v26; // [rsp+E8h] [rbp-20h]
  _DWORD v27[2]; // [rsp+F0h] [rbp-18h] BYREF
  _TP_WORK **v28; // [rsp+F8h] [rbp-10h]
  __int64 v29; // [rsp+100h] [rbp-8h]
  void **v30; // [rsp+108h] [rbp+0h]
  __int64 v31; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v17 = -2LL;
  LOBYTE(v18) = a2;
  HIBYTE(v18) = 1;
  std::wstring::wstring((__int64)&v19, (const void **)a1);
  v14 = operator new(0x80uLL);
  v15 = v18;
  v16[0] = v19;
  v16[1] = v20;
  *(_QWORD *)&v20 = 0LL;
  *((_QWORD *)&v20 + 1) = 7LL;
  LOWORD(v19) = 0;
  v4 = (_QWORD *)Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem(
                   (__int64)v14,
                   (const struct Microsoft::Diagnostics::UploadWorkDefinition *)&v15);
  std::wstring::_Tidy_deallocate((__int64)&v19);
  ThreadpoolWork = CreateThreadpoolWork(Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback, v4, 0LL);
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      688LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v6);
    __debugbreak();
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    LOBYTE(v12) = a2;
    v22 = &v12;
    v23 = 1LL;
    v24 = v27;
    v25 = 2LL;
    v26 = *(const void **)a1;
    v27[0] = 2 * *(_DWORD *)(a1 + 8);
    v27[1] = 0;
    v13 = ThreadpoolWork;
    v28 = &v13;
    v29 = 8LL;
    v14 = v4;
    v30 = &v14;
    v31 = 8LL;
    TlgWrite(v7, &unk_1802D275E, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  if ( ThreadpoolWork )
  {
    WaitForThreadpoolWorkCallbacks(ThreadpoolWork, 0);
    CloseThreadpoolWork(ThreadpoolWork);
  }
  if ( v4 )
  {
    std::wstring::_Tidy_deallocate((__int64)(v4 + 11));
    v11 = (wil::details *)v4[6];
    if ( v11 )
      wil::details::CloseHandle(v11, v10);
    std::wstring::_Tidy_deallocate((__int64)(v4 + 1));
    operator delete(v4);
  }
}
