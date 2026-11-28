/*
 * XREFs of ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18006DE90
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18006CDC4 (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800143A0 (--1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z @ 0x180069FF4 (--$_Emplace_reallocate@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPE.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18006C838 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18006D3B0 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18006D58C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18006F298 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::WorkCompleted(
        char **this,
        struct Microsoft::Diagnostics::AsimovUploadWorkItem *a2)
{
  const char *v4; // r9
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  unsigned int v7; // esi
  __int64 v8; // rcx
  char v9; // al
  _QWORD *v10; // rsi
  char *v11; // rdx
  char *v12; // rdi
  void *v13; // rdx
  wil::details *v14; // rcx
  int v15; // eax
  int v16; // eax
  __int16 v17; // [rsp+38h] [rbp-59h] BYREF
  char v18; // [rsp+3Ah] [rbp-57h] BYREF
  __int16 v19; // [rsp+3Ch] [rbp-55h] BYREF
  _Mtx_t v20; // [rsp+40h] [rbp-51h] BYREF
  char v21; // [rsp+48h] [rbp-49h]
  __int64 v22; // [rsp+50h] [rbp-41h]
  _BYTE pData[32]; // [rsp+58h] [rbp-39h] BYREF
  char *v24; // [rsp+78h] [rbp-19h]
  int v25; // [rsp+80h] [rbp-11h]
  int v26; // [rsp+84h] [rbp-Dh]
  __int16 *v27; // [rsp+88h] [rbp-9h]
  int v28; // [rsp+90h] [rbp-1h]
  int v29; // [rsp+94h] [rbp+3h]
  char *v30; // [rsp+98h] [rbp+7h]
  int v31; // [rsp+A0h] [rbp+Fh]
  int v32; // [rsp+A4h] [rbp+13h]
  __int16 *v33; // [rsp+A8h] [rbp+17h]
  int v34; // [rsp+B0h] [rbp+1Fh]
  int v35; // [rsp+B4h] [rbp+23h]
  char *v36; // [rsp+B8h] [rbp+27h]
  int v37; // [rsp+C0h] [rbp+2Fh]
  int v38; // [rsp+C4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v22 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (struct _Mtx_internal_imp_t *)(this + 12));
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v18 = *(_BYTE *)a2;
    v24 = &v18;
    v25 = 1;
    v26 = 0;
    v19 = *((_WORD *)a2 + 20);
    v27 = &v19;
    v28 = 2;
    v29 = 0;
    v30 = (char *)(this + 48);
    v31 = 1;
    v32 = 0;
    LOBYTE(v17) = Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown((Microsoft::Diagnostics::AsimovUploadQueue *)this);
    v33 = &v17;
    v34 = 1;
    v35 = 0;
    v36 = (char *)this + 385;
    v37 = 1;
    v38 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB559, v5, v6, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = *((__int16 *)a2 + 20);
  v8 = v7;
  if ( !*((_WORD *)a2 + 20) )
  {
    v9 = *(_BYTE *)a2;
    goto LABEL_11;
  }
  v8 = v7 - 1;
  if ( v7 == 1 )
  {
    v9 = *(_BYTE *)a2;
    if ( *(_BYTE *)a2 == 2 )
      goto LABEL_12;
LABEL_11:
    LOBYTE(v17) = v9;
    HIBYTE(v17) = 1;
    Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(v8, v17);
    goto LABEL_12;
  }
  if ( v7 != 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      398LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v4);
    __debugbreak();
  }
LABEL_12:
  if ( Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown((Microsoft::Diagnostics::AsimovUploadQueue *)this)
    || *((_BYTE *)this + 385)
    || *((_BYTE *)this + 384)
    || (_WORD)v7 == 2 )
  {
    if ( v21 )
    {
      v16 = _Mtx_unlock(v20);
      if ( v16 )
        std::_Throw_C_error(v16);
    }
  }
  else
  {
    v10 = this + 47;
    v11 = this[50];
    if ( this[51] == v11 )
    {
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>(
        this + 49,
        v11,
        this + 47);
    }
    else
    {
      *(_QWORD *)v11 = *v10;
      *v10 = 0LL;
      this[50] += 8;
    }
    v12 = this[46];
    this[46] = 0LL;
    if ( v12 )
    {
      Microsoft::Diagnostics::AsimovUploadWorkItem::Stats::~Stats((Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *)(v12 + 72));
      v14 = (wil::details *)*((_QWORD *)v12 + 6);
      if ( v14 )
        wil::details::CloseHandle(v14, v13);
      std::wstring::_Tidy_deallocate((__int64)(v12 + 8));
      operator delete(v12, (const struct std::nothrow_t *)0x88);
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      this + 47,
      0LL);
    Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
      (Microsoft::Diagnostics::AsimovUploadQueue *)this,
      (__int64)&v20);
    if ( v21 )
    {
      v15 = _Mtx_unlock(v20);
      if ( v15 )
        std::_Throw_C_error(v15);
    }
  }
}
