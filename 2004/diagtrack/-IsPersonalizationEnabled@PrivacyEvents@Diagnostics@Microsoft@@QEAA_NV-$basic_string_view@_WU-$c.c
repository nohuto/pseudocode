/*
 * XREFs of ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427AC
 * Callers:
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180042494 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004FE4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x18018EFDC (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAUPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@Z @ 0x180265FF0 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAUPersonalizationInformation.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266A20 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180266BA0 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled(char *a1, __m128i *a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  unsigned __int64 *v4; // r14
  __int64 v7; // rsi
  char v8; // r13
  int v9; // eax
  __int64 *v10; // rcx
  unsigned __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // r8
  __int64 v15; // r9
  int v16; // edx
  char *v17; // rax
  bool v18; // sf
  _QWORD *v19; // rax
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // xmm0_8
  unsigned __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // r11
  bool v25; // sf
  int v26; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31[4]; // [rsp+30h] [rbp-59h] BYREF
  __m128i v32; // [rsp+40h] [rbp-49h] BYREF
  __m128i v33; // [rsp+50h] [rbp-39h] BYREF
  __m128i v34; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v35[16]; // [rsp+70h] [rbp-19h] BYREF
  char v36[16]; // [rsp+80h] [rbp-9h] BYREF
  __int128 v37; // [rsp+90h] [rbp+7h] BYREF

  v7 = 2LL;
  v8 = 0;
  *((_QWORD *)&v37 + 1) = 0LL;
  v9 = _Mtx_lock((_Mtx_t)a1);
  if ( v9 )
  {
    std::_Throw_C_error(v9);
    goto LABEL_54;
  }
  v4 = (unsigned __int64 *)(a1 + 80);
  v2 = *((_QWORD *)a1 + 10);
  v10 = *(__int64 **)(v2 + 8);
  v11 = v2;
  if ( !*((_BYTE *)v10 + 25) )
  {
    v32 = *a2;
    v3 = v32.m128i_u64[1];
    goto LABEL_4;
  }
  while ( 1 )
  {
    if ( v2 == v11 )
      goto LABEL_39;
    v19 = (_QWORD *)(v2 + 32);
    v20 = *(_QWORD *)(v2 + 48);
    if ( *(_QWORD *)(v2 + 56) >= 8uLL )
      v19 = (_QWORD *)*v19;
    v33 = *a2;
    v21 = _mm_srli_si128(v33, 8).m128i_u64[0];
    v22 = v21;
    if ( v20 < v21 )
      v22 = v20;
    v23 = 0;
    if ( v22 )
    {
      v24 = v33.m128i_i64[0] - (_QWORD)v19;
      while ( 1 )
      {
        if ( *(_WORD *)((char *)v19 + v24) < *(_WORD *)v19 )
        {
          v23 = -1;
          goto LABEL_36;
        }
        if ( *(_WORD *)((char *)v19 + v24) > *(_WORD *)v19 )
          break;
        if ( v22 == 1 )
          goto LABEL_36;
        --v22;
        v19 = (_QWORD *)((char *)v19 + v7);
      }
      v23 = 1;
    }
LABEL_36:
    v25 = v23 < 0;
    if ( v23 )
      goto LABEL_37;
    if ( v21 <= v20 )
    {
      if ( v21 >= v20 )
      {
        v25 = 0;
LABEL_37:
        if ( !v25 )
          goto LABEL_40;
      }
      v11 = *v4;
LABEL_39:
      v2 = v11;
    }
LABEL_40:
    v3 = *v4;
    if ( v2 != *v4 )
    {
      v37 = *(_OWORD *)(v2 + 64);
      v8 = BYTE4(v37);
      v7 = (unsigned int)v37;
    }
    v26 = _Mtx_unlock((_Mtx_t)a1);
    if ( !v26 )
      break;
LABEL_54:
    std::_Throw_C_error(v26);
LABEL_55:
    v18 = 0;
LABEL_16:
    if ( v18 )
    {
LABEL_17:
      v10 = (__int64 *)v10[2];
      goto LABEL_18;
    }
    while ( 1 )
    {
      v2 = (unsigned __int64)v10;
      v10 = (__int64 *)*v10;
LABEL_18:
      if ( *((_BYTE *)v10 + 25) != v8 )
        break;
LABEL_4:
      v12 = v10 + 4;
      v13 = v10[6];
      if ( (unsigned __int64)v10[7] >= 8 )
        v12 = (_QWORD *)*v12;
      v14 = v10[6];
      if ( v3 < v13 )
        v14 = v3;
      v15 = v32.m128i_i64[0];
      v16 = 0;
      if ( v14 )
      {
        v17 = (char *)v12 - v32.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)&v17[v15] < *(_WORD *)v15 )
          {
            v16 = -1;
            goto LABEL_15;
          }
          if ( *(_WORD *)&v17[v15] > *(_WORD *)v15 )
            break;
          if ( v14 == 1 )
            goto LABEL_15;
          --v14;
          v15 += v7;
        }
        v16 = 1;
      }
LABEL_15:
      v18 = v16 < 0;
      if ( v16 )
        goto LABEL_16;
      if ( v13 < v3 )
        goto LABEL_17;
      if ( v13 <= v3 )
        goto LABEL_55;
    }
    v11 = *v4;
  }
  if ( v2 == v3 )
  {
    Microsoft::Diagnostics::UserManager::GetLoggedInUserInfo(*(&xmmword_180382A30 + 1), &v33);
    v34 = *a2;
    LODWORD(v37) = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(&v34);
    BYTE4(v37) = Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(&v33.m128i_u64[1]);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v35, a1);
    std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation,std::less<void>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>,0>>::emplace<std::wstring_view &,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation &>(
      v4,
      v36,
      a2,
      &v37);
    LODWORD(v7) = v37;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2048LL) )
    {
      v31[0] = v7;
      v32.m128i_i64[0] = a2->m128i_i64[0];
      v32.m128i_i16[4] = 2 * a2->m128i_i16[4];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
        v28,
        byte_180331D76,
        v29,
        v30,
        v32.m128i_i64,
        (__int64)v31);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v35);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v33.m128i_i64[1]);
    v8 = BYTE4(v37);
  }
  if ( !v8 )
    return 0;
  if ( (_DWORD)v7 == 2 )
    return a1[128] != 0;
  return (_DWORD)v7 == 1;
}
