/*
 * XREFs of ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800ABBC0
 * Callers:
 *     ?StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800ACB90 (-StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___ @ 0x1800AA824 (wil--ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800AD3C4 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18016E988 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BDAAC (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801BDB00 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc(
        HANDLE *this,
        unsigned int a2,
        const GUID *a3,
        const GUID *a4)
{
  HANDLE CurrentThread; // rax
  HANDLE *v6; // rsi
  DWORD v7; // eax
  const char *v8; // r9
  signed int LastError; // eax
  const GUID *v10; // r8
  const GUID *v11; // r9
  _QWORD *v12; // rbx
  _QWORD *v13; // r14
  int v14; // eax
  const char *v15; // r9
  __int64 result; // rax
  signed int v17; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-B8h]
  HANDLE TokenHandle; // [rsp+58h] [rbp-B0h] BYREF
  char v23; // [rsp+60h] [rbp-A8h]
  HANDLE Handles[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v25[3]; // [rsp+78h] [rbp-90h] BYREF
  char v26[32]; // [rsp+90h] [rbp-78h] BYREF
  signed int *v27; // [rsp+B0h] [rbp-58h]
  __int64 v28; // [rsp+B8h] [rbp-50h]
  __int64 pData; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v25[2] = (_QWORD *)-2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E131, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    TokenHandle = 0LL;
    v23 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, a2, (bool)a3);
    CurrentThread = GetCurrentThread();
    SetThreadPriority(CurrentThread, -1);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6808, 0LL, 0LL) )
      v6 = (HANDLE *)(xmmword_1802D6808 + 264);
    else
      v6 = this + 22;
    Handles[0] = this[2];
    Handles[1] = v6[16];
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
LABEL_20:
        Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(v6, &v20);
        v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 40LL))(v20);
        std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::lower_bound(
          this + 14,
          &v19,
          &v18);
        if ( v19 != this[15] )
        {
          v12 = (_QWORD *)v19[3];
          v13 = (_QWORD *)v19[4];
          while ( v12 != v13 )
          {
            v25[0] = v12;
            v25[1] = &v20;
            v14 = wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___(v25);
            if ( v14 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                533LL,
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
        if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v17 = LastError;
          v27 = &v17;
          v28 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E0F1, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)v26);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x204,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          v8);
        goto LABEL_20;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v15);
  }
  return result;
}
