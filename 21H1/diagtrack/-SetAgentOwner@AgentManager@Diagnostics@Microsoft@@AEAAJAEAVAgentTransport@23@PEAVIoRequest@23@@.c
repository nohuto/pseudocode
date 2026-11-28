/*
 * XREFs of ?SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801BBF40
 * Callers:
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B8088 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180002E70 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1800161F0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18001F0F0 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180061160 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18008E150 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18009F550 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x1800B959C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800F2CF0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsContainer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801B7F38 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsContainer@wilp@@YAX0@ZU-$integ.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801B9B60 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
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
  unsigned int v10; // edi
  char **v11; // rdx
  int v12; // eax
  unsigned int v13; // edi
  JsonValue *v14; // rcx
  char *v15; // rax
  char **v16; // rax
  _QWORD *v17; // rdi
  __int64 v18; // r8
  __int64 v19; // r9
  void *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  unsigned int v23; // [rsp+30h] [rbp-98h] BYREF
  __m128i v24; // [rsp+38h] [rbp-90h] BYREF
  CLSID v25; // [rsp+50h] [rbp-78h] BYREF
  void *lpMem[4]; // [rsp+60h] [rbp-68h] BYREF
  CLSID v27; // [rsp+80h] [rbp-48h] BYREF
  char *Src[2]; // [rsp+90h] [rbp-38h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  if ( a3 )
  {
    JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, a3[3], (unsigned int)a3[4] - (unsigned int)a3[3]);
    v24.m128i_i64[0] = (__int64)L"owner";
    v24.m128i_i64[1] = 5LL;
    *(_QWORD *)&v27.Data1 = lpMem;
    *(_DWORD *)v27.Data4 = 0;
    v25 = v27;
    JsonBuilder::find<>((__int64)lpMem, (__m128i *)&v27, (__int64)&v25, &v24);
    if ( !*(_DWORD *)v27.Data4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x80070490LL);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return 2147943568LL;
    }
    v14 = (JsonValue *)(**(_QWORD **)&v27.Data1 + 4LL * *(unsigned int *)v27.Data4);
    if ( *((_BYTE *)v14 + 7) != 0xF5 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x580,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007070CLL);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return 2147944204LL;
    }
    v15 = JsonValue::Data(v14, &v23);
    std::wstring::append(Src, v15, (unsigned __int64)v23 >> 1);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  }
  else
  {
    v27 = GUID_NULL;
    v25 = (CLSID)*Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString((__int64)a2, lpMem);
    v4 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v25, &v27, 0);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x567,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v4);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return v5;
    }
    v24.m128i_i64[0] = 0LL;
    v7 = CmsOpenContainer(&v27, 8LL, &v24);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v7);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v24.m128i_i64);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return v8;
    }
    v23 = 0;
    ContainerOwner = CmsGetContainerOwner(v24.m128i_i64[0], 0LL, &v23);
    v10 = ContainerOwner;
    if ( ContainerOwner >= 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x571,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x80070490LL);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v24.m128i_i64);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return 2147943568LL;
    }
    if ( ContainerOwner != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x572,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)ContainerOwner);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v24.m128i_i64);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return v10;
    }
    std::wstring::resize((char *)Src, v23);
    v11 = Src;
    if ( si128.m128i_i64[1] >= 8uLL )
      v11 = (char **)Src[0];
    v12 = CmsGetContainerOwner(v24.m128i_i64[0], v11, &v23);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x575,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v12);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v24.m128i_i64);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return v13;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v24.m128i_i64);
  }
  v16 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v16 = (char **)Src[0];
  *(_QWORD *)&v27.Data1 = v16;
  *(_QWORD *)v27.Data4 = si128.m128i_i64[0];
  v25 = v27;
  v17 = a2 + 37;
  std::wstring::assign<std::wstring_view,void>(a2 + 37, (__m128i *)&v25);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
  {
    v20 = a2[39];
    if ( (unsigned __int64)a2[40] >= 8 )
      v17 = (_QWORD *)*v17;
    *(_QWORD *)&v27.Data1 = v17;
    *(_WORD *)v27.Data4 = 2 * (_WORD)v20;
    v21 = (__int64)a2[35];
    v22 = a2 + 33;
    if ( (unsigned __int64)a2[36] >= 8 )
      v22 = (_QWORD *)*v22;
    v24.m128i_i64[0] = (__int64)v22;
    LOWORD(v21) = 2 * v21;
    v24.m128i_i16[4] = v21;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
      v21,
      (int)&unk_1803235E9,
      v18,
      v19,
      v24.m128i_i64,
      (__int64 *)&v27);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  return 0LL;
}
