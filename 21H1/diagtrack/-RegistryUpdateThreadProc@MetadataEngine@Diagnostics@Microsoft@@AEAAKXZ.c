/*
 * XREFs of ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B1D98
 * Callers:
 *     ?StaticRegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801B20B0 (-StaticRegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800BA554 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180168148 (--_U@YAPEAX_K@Z.c)
 *     wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___ @ 0x1801B091C (wil--ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___.c)
 *     ??A?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x1801B1618 (--A-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc(
        Microsoft::Diagnostics::MetadataEngine *this)
{
  DWORD v3; // r15d
  size_t v4; // rdi
  HANDLE *v5; // rax
  HANDLE *v6; // rbx
  int v7; // edi
  __int64 *v8; // rbx
  __int64 *v9; // rax
  int v10; // eax
  DWORD v11; // eax
  const struct std::nothrow_t *v12; // rdx
  const char *v13; // r9
  int v14; // eax
  __int64 v15; // r8
  unsigned __int64 v16; // r9
  void *v17; // r14
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  int v20; // edi
  __int64 v21; // r8
  unsigned __int64 v22; // r9
  __int64 v23; // rax
  int v24; // eax
  signed int LastError; // eax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v30; // [rsp+80h] [rbp+8h] BYREF
  signed int v31; // [rsp+88h] [rbp+10h] BYREF
  HANDLE *lpHandles; // [rsp+90h] [rbp+18h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180322DBA);
  v3 = *((_QWORD *)this + 12) + 1;
  v4 = 8LL * v3;
  if ( !is_mul_ok(v3, 8uLL) )
    v4 = -1LL;
  try
  {
    v5 = (HANDLE *)operator new[](v4);
    v6 = v5;
    if ( v5 )
      memset_0(v5, 0, v4);
    else
      v6 = 0LL;
    lpHandles = v6;
    *v6 = *(HANDLE *)this;
    v7 = 1;
    v8 = (__int64 *)*((_QWORD *)this + 11);
    v9 = (__int64 *)*v8;
    v30 = *v8;
    while ( v9 != v8 )
    {
      lpHandles[v7++] = (HANDLE)v9[4];
      v10 = RegNotifyChangeKeyValue(*(HKEY *)(v9[5] + 24), *(unsigned __int8 *)(v9[5] + 32), 5u, (HANDLE)v9[4], 1);
      if ( v10 > 0 )
        v10 = (unsigned __int16)v10 | 0x80070000;
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1B9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v10);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++((__int64 **)&v30);
      v9 = (__int64 *)v30;
    }
    while ( 1 )
    {
      v11 = WaitForMultipleObjects(v3, lpHandles, 0, 0xFFFFFFFF);
      if ( !v11 )
        break;
      if ( v11 == -1 )
        goto LABEL_25;
      LODWORD(v30) = v11;
      v14 = wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___();
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v14);
      v17 = *(void **)(*(_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::operator[](
                                    (__int64 *)this + 11,
                                    (unsigned __int64 *)&lpHandles[(unsigned int)v30],
                                    v15,
                                    v16)
                     + 16LL);
      v20 = *(unsigned __int8 *)(*(_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::operator[](
                                              (__int64 *)this + 11,
                                              (unsigned __int64 *)&lpHandles[(unsigned int)v30],
                                              v18,
                                              v19)
                               + 32LL);
      v23 = std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::operator[](
              (__int64 *)this + 11,
              (unsigned __int64 *)&lpHandles[(unsigned int)v30],
              v21,
              v22);
      v24 = RegNotifyChangeKeyValue(*(HKEY *)(*(_QWORD *)v23 + 24LL), v20, 5u, v17, 1);
      if ( v24 > 0 )
        v24 = (unsigned __int16)v24 | 0x80070000;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1DE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v24);
LABEL_25:
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 2LL) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v31 = LastError;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&CallbackContext,
            byte_180322D48,
            v26,
            v27,
            (__int64)&v31);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1CC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          v13);
        break;
      }
    }
    if ( lpHandles )
      operator delete(lpHandles, v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v13);
  }
  return result;
}
