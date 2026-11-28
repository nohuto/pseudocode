/*
 * XREFs of ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B8AA4
 * Callers:
 *     ?StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800B9BC0 (-StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___ @ 0x1800B6AEC (wil--ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800BA6C8 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1801C9328 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802355C4 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18023561C (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc(
        HANDLE *this,
        UINT32 cData,
        const GUID *a3)
{
  const GUID *v4; // r9
  HANDLE *v6; // r15
  DWORD v7; // eax
  const char *v8; // r9
  signed int LastError; // eax
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 *v12; // rsi
  __int64 *v13; // r12
  int v14; // eax
  const char *v15; // r9
  __int64 result; // rax
  signed int v17; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  __int64 **v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-B8h]
  HANDLE TokenHandle; // [rsp+58h] [rbp-B0h] BYREF
  char v23; // [rsp+60h] [rbp-A8h]
  HANDLE Handles[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v25[3]; // [rsp+78h] [rbp-90h] BYREF
  char v26[32]; // [rsp+90h] [rbp-78h] BYREF
  signed int *v27; // [rsp+B0h] [rbp-58h]
  __int64 v28; // [rsp+B8h] [rbp-50h]
  char pData[32]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v25[2] = (__int64 *)-2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6738, a3, v4, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  TokenHandle = 0LL;
  v23 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, cData, (bool)a3);
  if ( _InterlockedCompareExchange64(&qword_180381258, 0LL, 0LL) )
    v6 = (HANDLE *)(qword_180381258 + 264);
  else
    v6 = this + 23;
  Handles[0] = this[2];
  Handles[1] = v6[16];
  try
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
        if ( !v7 )
        {
          Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
          return 0LL;
        }
        if ( v7 != 1 )
          break;
LABEL_17:
        Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(v6, &v20);
        v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 48LL))(v20);
        std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::lower_bound(
          this + 15,
          &v19,
          &v18);
        if ( v19 != this[16] )
        {
          v12 = v19[3];
          v13 = v19[4];
          while ( v12 != v13 )
          {
            v25[0] = v12;
            v25[1] = &v20;
            v14 = wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___(v25);
            if ( v14 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                545LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                (const char *)(unsigned int)v14);
            v12 += 2;
          }
        }
        if ( v21 )
          std::_Ref_count_base::_Decref(v21);
      }
      if ( v7 == -1 )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v17 = LastError;
          v27 = &v17;
          v28 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D66B5, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)v26);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x210,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          v8);
        goto LABEL_17;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x22A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v15);
  }
  return result;
}
