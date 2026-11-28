/*
 * XREFs of ?SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801B9D40
 * Callers:
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B5E78 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180002E70 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18001F430 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002D560 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18002D9C8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800742C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18008F780 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800EDF60 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsContainer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801B5D28 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsContainer@wilp@@YAX0@ZU-$integ.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801B7950 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SetAgentOwner(
        Microsoft::Diagnostics::AgentManager *this,
        void **a2,
        const void **a3)
{
  int v4; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // edi
  int ContainerOwner; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // edi
  char **v13; // rdx
  int v14; // eax
  unsigned int v15; // edi
  JsonValue *v16; // rcx
  char *v17; // rax
  char **v18; // rax
  _QWORD *v19; // rdi
  __int64 v20; // r8
  __int64 v21; // r9
  void *v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rax
  unsigned int v25; // [rsp+30h] [rbp-98h] BYREF
  __m128i v26; // [rsp+38h] [rbp-90h] BYREF
  CLSID v27; // [rsp+50h] [rbp-78h] BYREF
  void *lpMem[4]; // [rsp+60h] [rbp-68h] BYREF
  CLSID v29; // [rsp+80h] [rbp-48h] BYREF
  char *Src[2]; // [rsp+90h] [rbp-38h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  if ( a3 )
  {
    JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, a3[3], (unsigned int)a3[4] - (unsigned int)a3[3]);
    v26.m128i_i64[0] = (__int64)L"owner";
    v26.m128i_i64[1] = 5LL;
    *(_QWORD *)&v29.Data1 = lpMem;
    *(_DWORD *)v29.Data4 = 0;
    v27 = v29;
    JsonBuilder::find<>((__int64)lpMem, (__m128i *)&v29, (__int64)&v27, &v26);
    if ( !*(_DWORD *)v29.Data4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x80070490LL);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      std::wstring::_Tidy_deallocate(Src);
      return 2147943568LL;
    }
    v16 = (JsonValue *)(**(_QWORD **)&v29.Data1 + 4LL * *(unsigned int *)v29.Data4);
    if ( *((_BYTE *)v16 + 7) != 0xF5 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x580,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007070CLL);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      std::wstring::_Tidy_deallocate(Src);
      return 2147944204LL;
    }
    v17 = JsonValue::Data(v16, &v25);
    std::wstring::append(Src, v17, (unsigned __int64)v25 >> 1);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  }
  else
  {
    v29 = GUID_NULL;
    v27 = (CLSID)*Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString((__int64)a2, lpMem);
    v4 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)&v27, &v29, 0);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x567,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v4);
      std::wstring::_Tidy_deallocate(Src);
      return v5;
    }
    v26.m128i_i64[0] = 0LL;
    v7 = CmsOpenContainer(&v29, 8LL, &v26);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v7);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v26.m128i_i64);
      std::wstring::_Tidy_deallocate(Src);
      return v8;
    }
    v25 = 0;
    ContainerOwner = CmsGetContainerOwner(v26.m128i_i64[0], 0LL, &v25);
    v12 = ContainerOwner;
    if ( ContainerOwner >= 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x571,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x80070490LL);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v26.m128i_i64);
      std::wstring::_Tidy_deallocate(Src);
      return 2147943568LL;
    }
    if ( ContainerOwner != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x572,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)ContainerOwner);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v26.m128i_i64);
      std::wstring::_Tidy_deallocate(Src);
      return v12;
    }
    std::wstring::resize((char *)Src, v25, v10, v11);
    v13 = Src;
    if ( si128.m128i_i64[1] >= 8uLL )
      v13 = (char **)Src[0];
    v14 = CmsGetContainerOwner(v26.m128i_i64[0], v13, &v25);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x575,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v14);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v26.m128i_i64);
      std::wstring::_Tidy_deallocate(Src);
      return v15;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v26.m128i_i64);
  }
  v18 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v18 = (char **)Src[0];
  *(_QWORD *)&v29.Data1 = v18;
  *(_QWORD *)v29.Data4 = si128.m128i_i64[0];
  v27 = v29;
  v19 = a2 + 37;
  std::wstring::assign<std::wstring_view,void>(a2 + 37, (__m128i *)&v27);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
  {
    v22 = a2[39];
    if ( (unsigned __int64)a2[40] >= 8 )
      v19 = (_QWORD *)*v19;
    *(_QWORD *)&v29.Data1 = v19;
    *(_WORD *)v29.Data4 = 2 * (_WORD)v22;
    v23 = (__int64)a2[35];
    v24 = a2 + 33;
    if ( (unsigned __int64)a2[36] >= 8 )
      v24 = (_QWORD *)*v24;
    v26.m128i_i64[0] = (__int64)v24;
    LOWORD(v23) = 2 * v23;
    v26.m128i_i16[4] = v23;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
      v23,
      (int)&unk_180327729,
      v20,
      v21,
      v26.m128i_i64,
      (__int64 *)&v29);
  }
  std::wstring::_Tidy_deallocate(Src);
  return 0LL;
}
