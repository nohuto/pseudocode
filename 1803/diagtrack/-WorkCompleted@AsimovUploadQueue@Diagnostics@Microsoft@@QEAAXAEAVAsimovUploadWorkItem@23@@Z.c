/*
 * XREFs of ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18005BDB0
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18005ABCC (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$emplace_back@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@$$QEAV23@@Z @ 0x180056A38 (--$emplace_back@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBVTriggerLatency@23@@Z @ 0x18005A6F8 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBVTriggerLate.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18005B400 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18005B4D4 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18005D3AC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_18005D3AC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::WorkCompleted(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        struct Microsoft::Diagnostics::AsimovUploadWorkItem *a2)
{
  const char *v4; // r9
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  unsigned int v7; // esi
  unsigned __int64 v8; // rcx
  void *v9; // rdx
  _QWORD *v10; // rdi
  wil::details *v11; // rcx
  int v12; // eax
  int v13; // eax
  char v14; // [rsp+38h] [rbp-59h] BYREF
  char IsShuttingDown; // [rsp+39h] [rbp-58h] BYREF
  __int16 v16; // [rsp+3Ah] [rbp-57h] BYREF
  _Mtx_t v17; // [rsp+40h] [rbp-51h] BYREF
  char v18; // [rsp+48h] [rbp-49h]
  __int64 v19; // [rsp+50h] [rbp-41h]
  _BYTE pData[32]; // [rsp+58h] [rbp-39h] BYREF
  char *v21; // [rsp+78h] [rbp-19h]
  int v22; // [rsp+80h] [rbp-11h]
  int v23; // [rsp+84h] [rbp-Dh]
  __int16 *v24; // [rsp+88h] [rbp-9h]
  int v25; // [rsp+90h] [rbp-1h]
  int v26; // [rsp+94h] [rbp+3h]
  char *v27; // [rsp+98h] [rbp+7h]
  int v28; // [rsp+A0h] [rbp+Fh]
  int v29; // [rsp+A4h] [rbp+13h]
  char *p_IsShuttingDown; // [rsp+A8h] [rbp+17h]
  int v31; // [rsp+B0h] [rbp+1Fh]
  int v32; // [rsp+B4h] [rbp+23h]
  char *v33; // [rsp+B8h] [rbp+27h]
  int v34; // [rsp+C0h] [rbp+2Fh]
  int v35; // [rsp+C4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v19 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 96));
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
  {
    v14 = *(_BYTE *)a2;
    v21 = &v14;
    v22 = 1;
    v23 = 0;
    v16 = *((_WORD *)a2 + 20);
    v24 = &v16;
    v25 = 2;
    v26 = 0;
    v27 = (char *)this + 224;
    v28 = 1;
    v29 = 0;
    IsShuttingDown = Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this);
    p_IsShuttingDown = &IsShuttingDown;
    v31 = 1;
    v32 = 0;
    v33 = (char *)this + 225;
    v34 = 1;
    v35 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022AC42, v5, v6, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = *((__int16 *)a2 + 20);
  v8 = v7;
  if ( !*((_WORD *)a2 + 20) )
    goto LABEL_10;
  v8 = v7 - 1;
  if ( v7 == 1 )
  {
    if ( *(_BYTE *)a2 == 2 )
      goto LABEL_11;
LABEL_10:
    Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(
      (Microsoft::Diagnostics::AsimovUploadQueue *)v8,
      a2);
    goto LABEL_11;
  }
  if ( v7 != 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      386LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v4);
    __debugbreak();
  }
LABEL_11:
  if ( Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this)
    || *((_BYTE *)this + 225)
    || *((_BYTE *)this + 224)
    || (_WORD)v7 == 2 )
  {
    if ( v18 )
    {
      v13 = _Mtx_unlock(v17);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
  }
  else
  {
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>::emplace_back<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>(
      (PTP_WORK **)this + 29,
      (PTP_WORK *)this + 27);
    v10 = (_QWORD *)*((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    if ( v10 )
    {
      v11 = (wil::details *)v10[6];
      if ( v11 )
        wil::details::CloseHandle(v11, v9);
      std::wstring::_Tidy_deallocate((__int64)(v10 + 1));
      operator delete(v10);
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      (char *)this + 216,
      0LL);
    Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(this, (__int64)&v17);
    if ( v18 )
    {
      v12 = _Mtx_unlock(v17);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
  }
}
