/*
 * XREFs of _lambda_4ff47797ecc0a3507a486ad6c8e3bdd3_::operator() @ 0x180013CAC
 * Callers:
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180054D78 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x180052FA0 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800537B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$De.c)
 *     ??1?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800537E4 (--1-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUploadWork.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_4ff47797ecc0a3507a486ad6c8e3bdd3_::operator()(__int64 *a1, char a2)
{
  void *v4; // rax
  void *v5; // r14
  _TP_WORK *ThreadpoolWork; // rbx
  const char *v7; // r9
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  _TP_WORK *v13; // [rsp+40h] [rbp-C8h] BYREF
  void *v14; // [rsp+48h] [rbp-C0h] BYREF
  _TP_WORK *v15; // [rsp+50h] [rbp-B8h] BYREF
  void *v16; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v17; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v18[2]; // [rsp+68h] [rbp-A0h]
  __int64 v19; // [rsp+88h] [rbp-80h]
  __int16 v20; // [rsp+90h] [rbp-78h]
  __int128 v21; // [rsp+98h] [rbp-70h] BYREF
  __int128 v22; // [rsp+A8h] [rbp-60h]
  char pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v24; // [rsp+D8h] [rbp-30h]
  __int64 v25; // [rsp+E0h] [rbp-28h]
  _DWORD *v26; // [rsp+E8h] [rbp-20h]
  __int64 v27; // [rsp+F0h] [rbp-18h]
  __int64 v28; // [rsp+F8h] [rbp-10h]
  _DWORD v29[2]; // [rsp+100h] [rbp-8h] BYREF
  _TP_WORK **v30; // [rsp+108h] [rbp+0h]
  __int64 v31; // [rsp+110h] [rbp+8h]
  void **v32; // [rsp+118h] [rbp+10h]
  __int64 v33; // [rsp+120h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v19 = -2LL;
  LOBYTE(v20) = a2;
  HIBYTE(v20) = 1;
  std::wstring::wstring(&v21, a1);
  v4 = operator new(0x88uLL);
  v17 = v20;
  v18[0] = v21;
  v18[1] = v22;
  *(_QWORD *)&v22 = 0LL;
  *((_QWORD *)&v22 + 1) = 7LL;
  LOWORD(v21) = 0;
  v5 = (void *)Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem(v4, &v17);
  v14 = v5;
  std::wstring::~wstring((__int64)&v21);
  ThreadpoolWork = CreateThreadpoolWork(Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback, v5, 0LL);
  v13 = ThreadpoolWork;
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2B3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v7);
    __debugbreak();
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    LOBYTE(v12) = a2;
    v24 = &v12;
    v25 = 1LL;
    v26 = v29;
    v27 = 2LL;
    v28 = *a1;
    v29[0] = 2 * *((_DWORD *)a1 + 2);
    v29[1] = 0;
    v15 = ThreadpoolWork;
    v30 = &v15;
    v31 = 8LL;
    v16 = v5;
    v32 = &v16;
    v33 = 8LL;
    TlgWrite(v8, &unk_1802D8F3E, v9, v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>(&v13);
  return std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::~unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>(&v14);
}
