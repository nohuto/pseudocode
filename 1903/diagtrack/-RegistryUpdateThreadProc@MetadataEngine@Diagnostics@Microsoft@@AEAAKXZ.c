/*
 * XREFs of ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B9824
 * Callers:
 *     ?StaticRegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800B9BD0 (-StaticRegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DB68 (--_U@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___ @ 0x1800B6A6C (wil--ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___.c)
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBQEAX@Z @ 0x1800B7F6C (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc(
        Microsoft::Diagnostics::MetadataEngine *this)
{
  UINT32 cData; // edx
  const GUID *v4; // r8
  const GUID *v5; // r9
  DWORD v6; // r15d
  size_t v7; // rdi
  HANDLE *v8; // rax
  HANDLE *v9; // rbx
  int v10; // r14d
  __int64 *v11; // rbx
  __int64 v12; // r9
  int v13; // eax
  DWORD v14; // eax
  const char *v15; // r9
  int v16; // eax
  __int64 v17; // r14
  __int64 v18; // rbx
  int v19; // eax
  signed int LastError; // eax
  const GUID *v21; // r8
  const GUID *v22; // r9
  __int64 result; // rax
  DWORD v24; // [rsp+30h] [rbp-98h] BYREF
  HANDLE *lpHandles; // [rsp+38h] [rbp-90h] BYREF
  __int64 v26[3]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v27; // [rsp+58h] [rbp-70h] BYREF
  __int64 v28; // [rsp+68h] [rbp-60h] BYREF
  _QWORD pData[5]; // [rsp+78h] [rbp-50h] BYREF
  int v30; // [rsp+A0h] [rbp-28h]
  int v31; // [rsp+A4h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v26[2] = -2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6767, v4, v5, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = *((_QWORD *)this + 12) + 1;
  v7 = 8LL * v6;
  if ( !is_mul_ok(v6, 8uLL) )
    v7 = -1LL;
  try
  {
    v8 = (HANDLE *)operator new[](v7);
    v9 = v8;
    if ( v8 )
      memset_0(v8, 0, v7);
    else
      v9 = 0LL;
    lpHandles = v9;
    *v9 = *(HANDLE *)this;
    v10 = 1;
    v11 = (__int64 *)*((_QWORD *)this + 11);
    v12 = *v11;
    v26[0] = *v11;
    while ( (__int64 *)v12 != v11 )
    {
      lpHandles[v10++] = *(HANDLE *)(v12 + 32);
      v13 = RegNotifyChangeKeyValue(
              *(HKEY *)(*(_QWORD *)(v12 + 40) + 24LL),
              *(unsigned __int8 *)(*(_QWORD *)(v12 + 40) + 32LL),
              5u,
              *(HANDLE *)(v12 + 32),
              1);
      if ( v13 > 0 )
        v13 = (unsigned __int16)v13 | 0x80070000;
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          441LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v13);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v26);
      v12 = v26[0];
    }
    while ( 1 )
    {
      v14 = WaitForMultipleObjects(v6, lpHandles, 0, 0xFFFFFFFF);
      if ( !v14 )
        break;
      if ( v14 == -1 )
        goto LABEL_24;
      v24 = v14;
      pData[0] = this;
      pData[1] = &lpHandles;
      pData[2] = &v24;
      v16 = wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___(pData);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          470LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v16);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (__int64 *)this + 11,
        (unsigned __int64)v26,
        (unsigned __int64 *)&lpHandles[v24]);
      v17 = *(_QWORD *)(v26[0] + 40);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (__int64 *)this + 11,
        (unsigned __int64)&v27,
        (unsigned __int64 *)&lpHandles[v24]);
      v18 = *(_QWORD *)(v27 + 40);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (__int64 *)this + 11,
        (unsigned __int64)&v28,
        (unsigned __int64 *)&lpHandles[v24]);
      v19 = RegNotifyChangeKeyValue(
              *(HKEY *)(*(_QWORD *)(v28 + 40) + 24LL),
              *(unsigned __int8 *)(v18 + 32),
              5u,
              *(HANDLE *)(v17 + 16),
              1);
      if ( v19 > 0 )
        v19 = (unsigned __int16)v19 | 0x80070000;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          478LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v19);
LABEL_24:
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          LODWORD(v26[0]) = LastError;
          pData[4] = v26;
          v30 = 4;
          v31 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D66F5, v21, v22, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1CC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          v15);
        break;
      }
    }
    if ( lpHandles )
      operator delete(lpHandles);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v15);
  }
  return result;
}
