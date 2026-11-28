/*
 * XREFs of ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800AC7E4
 * Callers:
 *     ?StaticRegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800ACBA0 (-StaticRegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CFB8 (--_U@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___ @ 0x1800AA7AC (wil--ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___.c)
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBQEAX@Z @ 0x1800AB26C (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc(
        Microsoft::Diagnostics::MetadataEngine *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  DWORD v5; // r15d
  size_t v6; // rdi
  HANDLE *v7; // rax
  HANDLE *v8; // rbx
  int v9; // r14d
  __int64 *v10; // rbx
  __int64 v11; // r9
  int v12; // eax
  DWORD v13; // eax
  const char *v14; // r9
  int v15; // eax
  void *v16; // r14
  unsigned __int8 v17; // bl
  int v18; // eax
  signed int LastError; // eax
  const GUID *v20; // r8
  const GUID *v21; // r9
  __int64 result; // rax
  DWORD v23; // [rsp+30h] [rbp-98h] BYREF
  HANDLE *lpHandles; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v25[3]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v26; // [rsp+58h] [rbp-70h] BYREF
  __int64 v27; // [rsp+68h] [rbp-60h] BYREF
  _QWORD pData[5]; // [rsp+78h] [rbp-50h] BYREF
  int v29; // [rsp+A0h] [rbp-28h]
  int v30; // [rsp+A4h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v25[2] = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E1A3, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v5 = *((_QWORD *)this + 11) + 1;
    v6 = saturated_mul(v5, 8uLL);
    v7 = (HANDLE *)operator new[](v6);
    v8 = v7;
    if ( v7 )
      memset_0(v7, 0, v6);
    else
      v8 = 0LL;
    lpHandles = v8;
    *v8 = *(HANDLE *)this;
    v9 = 1;
    v10 = (__int64 *)*((_QWORD *)this + 10);
    v11 = *v10;
    v25[0] = *v10;
    while ( (__int64 *)v11 != v10 )
    {
      lpHandles[v9++] = *(HANDLE *)(v11 + 32);
      v12 = RegNotifyChangeKeyValue(
              *(HKEY *)(*(_QWORD *)(v11 + 40) + 24LL),
              *(unsigned __int8 *)(*(_QWORD *)(v11 + 40) + 32LL),
              5u,
              *(HANDLE *)(v11 + 32),
              1);
      if ( v12 > 0 )
        v12 = (unsigned __int16)v12 | 0x80070000;
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          426LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v12);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v25);
      v11 = v25[0];
    }
    while ( 1 )
    {
      v13 = WaitForMultipleObjects(v5, lpHandles, 0, 0xFFFFFFFF);
      if ( !v13 )
        break;
      if ( v13 == -1 )
        goto LABEL_24;
      v23 = v13;
      pData[0] = this;
      pData[1] = &lpHandles;
      pData[2] = &v23;
      v15 = wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___((__int64)pData);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          455LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v15);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (__int64)this + 80,
        (unsigned __int64)v25,
        (unsigned __int64 *)&lpHandles[v23]);
      v16 = *(void **)(*(_QWORD *)(v25[0] + 40LL) + 16LL);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (__int64)this + 80,
        (unsigned __int64)&v26,
        (unsigned __int64 *)&lpHandles[v23]);
      v17 = *(_BYTE *)(*(_QWORD *)(v26 + 40) + 32LL);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (__int64)this + 80,
        (unsigned __int64)&v27,
        (unsigned __int64 *)&lpHandles[v23]);
      v18 = RegNotifyChangeKeyValue(*(HKEY *)(*(_QWORD *)(v27 + 40) + 24LL), v17, 5u, v16, 1);
      if ( v18 > 0 )
        v18 = (unsigned __int16)v18 | 0x80070000;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          463LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v18);
LABEL_24:
        if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          LODWORD(v25[0]) = LastError;
          pData[4] = v25;
          v29 = 4;
          v30 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E160, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1BD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          v14);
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
                           (void *)0x1D3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v14);
  }
  return result;
}
