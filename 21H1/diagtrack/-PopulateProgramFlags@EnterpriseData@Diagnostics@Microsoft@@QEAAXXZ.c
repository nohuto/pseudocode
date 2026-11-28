/*
 * XREFs of ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B5A88
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x18006C5F0 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B5800 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800031F4 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800072C4 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001DEF0 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800E78A0 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801618C4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x1801670B0 (IsPolicyManager_GetPolicyPresent.c)
 *     IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent @ 0x180167104 (IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMGroup@@P6AJPEAU1@@Z$1?PolicyManager_FreeGroupAreaPolicyCollection@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801B5A20 (--1-$unique_storage@U-$resource_policy@PEAUPMGroup@@P6AJPEAU1@@Z$1-PolicyManager_FreeGroupAreaPo.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801B5A44 (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v2; // r8
  __int64 *v3; // rdi
  __int64 v4; // rsi
  bool v5; // bl
  __int64 v6; // rax
  __int64 *v7; // rbx
  __int64 v8; // rdx
  gsl::details *v9; // rcx
  __int64 *v10; // rsi
  __int128 v11; // xmm6
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rbx
  _QWORD *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int *v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  const wchar_t *v28; // [rsp+70h] [rbp-98h] BYREF
  const wchar_t *v29; // [rsp+78h] [rbp-90h] BYREF
  const wchar_t *v30; // [rsp+80h] [rbp-88h] BYREF
  const wchar_t *v31; // [rsp+88h] [rbp-80h] BYREF
  __int128 v32; // [rsp+98h] [rbp-70h]
  __int64 v33[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v35; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v37[32]; // [rsp+E8h] [rbp-20h] BYREF

  if ( !IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent()
    || !IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent()
    || !IsPolicyManager_GetPolicyPresent()
    || !IsPolicyManager_GetPolicyPresent() )
  {
    return;
  }
  v26 = 0LL;
  v3 = 0LL;
  if ( (int)PolicyManager_GetGroupAreaPolicyCollectionGivenGroupName(
              Microsoft::Diagnostics::EnterpriseData::k_mspGroupName,
              &v26) < 0 )
    goto LABEL_23;
  if ( v26 )
  {
    v7 = (__int64 *)*((_QWORD *)v26 + 1);
    gsl::details::extent_type<-1>::extent_type<-1>(&v34, *v26, v2);
    if ( v34 < 0 || !v7 && v34 )
      goto LABEL_40;
    v10 = &v7[3 * v34];
    if ( v7 != v10 )
    {
      *(_QWORD *)&v32 = L"System";
      *((_QWORD *)&v32 + 1) = 6LL;
      v11 = v32;
      while ( 1 )
      {
        v35 = v11;
        v12 = *v7;
        v33[0] = *v7;
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        v33[1] = v13;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v33, (__int64 *)&v35) )
          break;
        v7 += 3;
        if ( v7 == v10 )
          goto LABEL_23;
      }
      v3 = v7;
    }
LABEL_23:
    v4 = 0LL;
    if ( !v3 )
      goto LABEL_8;
    v14 = (_QWORD *)v3[2];
    gsl::details::extent_type<-1>::extent_type<-1>(&v36, *((unsigned int *)v3 + 2), v2);
    if ( v36 >= 0 && (v14 || !v36) )
    {
      v15 = &v14[v36];
      while ( v14 != v15 )
      {
        v27 = 0x200000001LL;
        v25 = 0LL;
        if ( (int)PolicyManager_GetPolicy(*v3, *v14, &v27, &v25) >= 0 && v25 )
        {
          if ( *(_DWORD *)(v25 + 8) == 1 )
          {
            v4 = *(unsigned int *)(v25 + 16) | (unsigned __int64)v4;
            if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL) )
            {
              v22 = v17;
              v23 = 1;
              v28 = (const wchar_t *)*v3;
              v29 = (const wchar_t *)*v14;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v16,
                (int)&unk_1803231E8,
                v17,
                v18,
                &v29,
                &v28,
                (__int64)&v23,
                (__int64)&v22);
            }
          }
          else if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL) )
          {
            LODWORD(v24) = v20;
            v30 = (const wchar_t *)*v3;
            v31 = (const wchar_t *)*v14;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
              v19,
              byte_180323257,
              v20,
              v21,
              &v31,
              &v30,
              (__int64)&v24);
          }
        }
        wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v25);
        ++v14;
      }
      goto LABEL_8;
    }
LABEL_40:
    gsl::details::terminate(v9, v8, v2);
    JUMPOUT(0x1801B5DA3LL);
  }
  v4 = 0LL;
LABEL_8:
  v5 = *(_QWORD *)(Microsoft::Diagnostics::EnterpriseData::GetCommercialId((__int64)this, (__int64)v37) + 16) != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v37);
  v6 = v4 | 2;
  if ( !v5 )
    v6 = v4;
  _InterlockedExchange64((volatile __int64 *)this + 85, v6);
  wil::details::unique_storage<wil::details::resource_policy<PMGroup *,long (*)(PMGroup *),&long PolicyManager_FreeGroupAreaPolicyCollection(PMGroup *),wistd::integral_constant<unsigned __int64,0>,PMGroup *,PMGroup *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMGroup *,long (*)(PMGroup *),&long PolicyManager_FreeGroupAreaPolicyCollection(PMGroup *),wistd::integral_constant<unsigned __int64,0>,PMGroup *,PMGroup *,0,std::nullptr_t>>(&v26);
}
