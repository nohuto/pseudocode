/*
 * XREFs of _lambda_964c647659defe92afaec64f74593062_::operator() @ 0x1800143B0
 * Callers:
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CE50 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18006B618 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18006BB20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$De.c)
 *     ??1?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18006BB50 (--1-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUploadWork.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_964c647659defe92afaec64f74593062_::operator()(__int64 *a1, char a2)
{
  void *v4; // r14
  _TP_WORK *ThreadpoolWork; // rbx
  const char *v6; // r9
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-C8h] BYREF
  _TP_WORK *v13; // [rsp+58h] [rbp-B0h] BYREF
  void *v14; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v15; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v16[2]; // [rsp+70h] [rbp-98h]
  __int64 v17; // [rsp+90h] [rbp-78h]
  __int16 v18; // [rsp+98h] [rbp-70h]
  __int128 v19; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v20; // [rsp+B0h] [rbp-58h]
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v22; // [rsp+E8h] [rbp-20h]
  __int64 v23; // [rsp+F0h] [rbp-18h]
  _DWORD *v24; // [rsp+F8h] [rbp-10h]
  __int64 v25; // [rsp+100h] [rbp-8h]
  __int64 v26; // [rsp+108h] [rbp+0h]
  _DWORD v27[2]; // [rsp+110h] [rbp+8h] BYREF
  _TP_WORK **v28; // [rsp+118h] [rbp+10h]
  __int64 v29; // [rsp+120h] [rbp+18h]
  void **v30; // [rsp+128h] [rbp+20h]
  __int64 v31; // [rsp+130h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v17 = -2LL;
  LOBYTE(v18) = a2;
  HIBYTE(v18) = 1;
  *(_OWORD *)&v12[1] = *(_OWORD *)a1;
  std::wstring::wstring(&v19, &v12[1]);
  v12[1] = operator new(0x88uLL);
  v15 = v18;
  v16[0] = v19;
  v16[1] = v20;
  *(_QWORD *)&v20 = 0LL;
  *((_QWORD *)&v20 + 1) = 7LL;
  LOWORD(v19) = 0;
  v4 = (void *)Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem(v12[1], &v15);
  v12[1] = v4;
  std::wstring::~wstring((__int64)&v19);
  ThreadpoolWork = CreateThreadpoolWork(Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback, v4, 0LL);
  v12[0] = ThreadpoolWork;
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      676LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v6);
    __debugbreak();
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    LOBYTE(v11) = a2;
    v22 = &v11;
    v23 = 1LL;
    v24 = v27;
    v25 = 2LL;
    v26 = *a1;
    v27[0] = 2 * *((_DWORD *)a1 + 2);
    v27[1] = 0;
    v13 = ThreadpoolWork;
    v28 = &v13;
    v29 = 8LL;
    v14 = v4;
    v30 = &v14;
    v31 = 8LL;
    TlgWrite(v7, &unk_1802AB476, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>(v12);
  return std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::~unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>(&v12[1]);
}
