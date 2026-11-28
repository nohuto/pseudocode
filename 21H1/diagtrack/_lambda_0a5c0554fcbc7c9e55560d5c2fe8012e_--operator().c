/*
 * XREFs of _lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_::operator() @ 0x18017C254
 * Callers:
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017CAB0 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@5@Z @ 0x180004E68 (--$Write@U-$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U3@@-$_tlgWriteTe.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x1800B1300 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x1800B1CE8 (-Destroy@-$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 *     ??1?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801583A8 (--1-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUploadWork.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_::operator()(__m128i *a1, char a2)
{
  void *v4; // rax
  char *v5; // r14
  _TP_WORK *ThreadpoolWork; // rbx
  const char *v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _BYTE v11[8]; // [rsp+48h] [rbp-49h] BYREF
  _TP_WORK *v12; // [rsp+50h] [rbp-41h] BYREF
  char *v13; // [rsp+58h] [rbp-39h] BYREF
  char *v14; // [rsp+60h] [rbp-31h] BYREF
  __int64 v15; // [rsp+68h] [rbp-29h] BYREF
  __int16 v16; // [rsp+70h] [rbp-21h]
  _BYTE v17[8]; // [rsp+78h] [rbp-19h] BYREF
  __int128 v18; // [rsp+80h] [rbp-11h]
  __int128 v19; // [rsp+90h] [rbp-1h]
  char v20; // [rsp+A0h] [rbp+Fh]
  char v21; // [rsp+A1h] [rbp+10h]
  __int128 v22; // [rsp+A8h] [rbp+17h] BYREF
  __int128 v23; // [rsp+B8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v20 = a2;
  v21 = 1;
  std::wstring::wstring(&v22, a1);
  v4 = operator new(0x80uLL);
  v17[0] = v20;
  v17[1] = 1;
  v18 = v22;
  v19 = v23;
  *(_QWORD *)&v23 = 0LL;
  *((_QWORD *)&v23 + 1) = 7LL;
  LOWORD(v22) = 0;
  v5 = (char *)Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem(
                 (__int64)v4,
                 (const struct Microsoft::Diagnostics::UploadWorkDefinition *)v17);
  v13 = v5;
  std::wstring::_Tidy_deallocate((__int64)&v22);
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback,
                     v5,
                     0LL);
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2DE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v7);
    JUMPOUT(0x18017C3F4LL);
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
  {
    v14 = v5;
    v12 = ThreadpoolWork;
    v10 = a1->m128i_i64[1];
    v15 = a1->m128i_i64[0];
    LOWORD(v10) = 2 * v10;
    v16 = v10;
    v11[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v10,
      byte_18031E667,
      v8,
      v9,
      (__int64)v11,
      &v15,
      (__int64)&v12,
      (__int64)&v14);
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  if ( ThreadpoolWork )
    wil::details::DestroyThreadPoolWork<1>::Destroy(ThreadpoolWork);
  std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::~unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>(&v13);
}
