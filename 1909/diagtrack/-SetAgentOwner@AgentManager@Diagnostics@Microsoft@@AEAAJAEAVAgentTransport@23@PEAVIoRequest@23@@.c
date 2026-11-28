/*
 * XREFs of ?SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1800CEE64
 * Callers:
 *     _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800CA9A4 (_lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045D0C (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005F60C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800A444C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?CloseCmsContainer@wilp@@YAXPEAX@Z @ 0x1800CB6A4 (-CloseCmsContainer@wilp@@YAXPEAX@Z.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800CC4B8 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801F72A4 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801F78B0 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SetAgentOwner(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2,
        const void **a3,
        bool a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  void *v11; // rdx
  int ContainerOwner; // eax
  unsigned int v13; // ebx
  void *v14; // rdx
  void *v15; // rdx
  void **v16; // rax
  void **v17; // rdx
  int v18; // eax
  void *v19; // rdx
  void *v20; // rdx
  __int64 v21; // rdx
  const void **Unchecked; // rax
  void **v23; // rdx
  _QWORD *v24; // rbx
  const GUID *v25; // r8
  const GUID *v26; // r9
  __int64 v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rax
  unsigned int v30; // [rsp+30h] [rbp-108h] BYREF
  wilp *v31[3]; // [rsp+38h] [rbp-100h] BYREF
  CLSID v32; // [rsp+50h] [rbp-E8h] BYREF
  void *lpMem[4]; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v34; // [rsp+80h] [rbp-B8h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-A8h] BYREF
  unsigned __int64 v36; // [rsp+A0h] [rbp-98h]
  unsigned __int64 v37; // [rsp+A8h] [rbp-90h]
  CLSID v38; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-78h] BYREF
  _DWORD *v40; // [rsp+E0h] [rbp-58h]
  __int64 v41; // [rsp+E8h] [rbp-50h]
  _QWORD *v42; // [rsp+F0h] [rbp-48h]
  _DWORD v43[2]; // [rsp+F8h] [rbp-40h] BYREF
  _DWORD *v44; // [rsp+100h] [rbp-38h]
  __int64 v45; // [rsp+108h] [rbp-30h]
  _QWORD *v46; // [rsp+110h] [rbp-28h]
  _DWORD v47[2]; // [rsp+118h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  lpMem[3] = (void *)-2LL;
  try
  {
    v36 = 0LL;
    v37 = 7LL;
    LOWORD(Src[0]) = 0;
    if ( a3 )
    {
      JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, a3[3], (unsigned int)a3[4] - (unsigned int)a3[3], a4);
      v31[0] = (wilp *)L"owner";
      v31[1] = (wilp *)5;
      *(_QWORD *)&v38.Data1 = lpMem;
      *(_DWORD *)v38.Data4 = 0;
      v32 = v38;
      JsonBuilder::find<>((__int64)lpMem, &v38, (__int64)&v32, (__int64)v31);
      if ( !*(_DWORD *)v38.Data4 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x557,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x80070490LL);
        JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return 2147943568LL;
      }
      v21 = **(_QWORD **)&v38.Data1 + 4LL * *(unsigned int *)v38.Data4;
      if ( *(_BYTE *)(v21 + 7) != 0xF5 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x55A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007070CLL);
        JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return 2147944204LL;
      }
      Unchecked = (const void **)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                   &v34,
                                   v21);
      std::wstring::append(Src, *Unchecked, _mm_srli_si128(*(__m128i *)Unchecked, 8).m128i_u64[0]);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    }
    else
    {
      v38 = GUID_NULL;
      v32 = (CLSID)*Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(a2, &v34);
      v5 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)&v32, &v38, 0);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v5);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return v6;
      }
      v31[0] = 0LL;
      v9 = CmsOpenContainer(
             &v38,
             L"UtcOwnershipQuery",
             lambda_aa294b844d6ba837b75e1e305dec5e2b_::_lambda_invoker_cdecl_,
             &v38,
             v31);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x545,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v9);
        if ( v31[0] )
          wilp::CloseCmsContainer(v31[0], v11);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return v10;
      }
      v30 = 0;
      ContainerOwner = CmsGetContainerOwner(v31[0], 0LL, &v30);
      v13 = ContainerOwner;
      if ( ContainerOwner >= 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x80070490LL);
        if ( v31[0] )
          wilp::CloseCmsContainer(v31[0], v14);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return 2147943568LL;
      }
      if ( ContainerOwner != -2147024774 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)ContainerOwner);
        if ( v31[0] )
          wilp::CloseCmsContainer(v31[0], v15);
LABEL_16:
        std::wstring::_Tidy_deallocate((__int64)Src);
        return v13;
      }
      if ( v30 > v36 )
      {
        std::wstring::append(Src, v30 - v36, 0);
      }
      else
      {
        v16 = Src;
        if ( v37 >= 8 )
          v16 = (void **)Src[0];
        v36 = v30;
        *((_WORD *)v16 + v30) = 0;
      }
      v17 = Src;
      if ( v37 >= 8 )
        v17 = (void **)Src[0];
      v18 = CmsGetContainerOwner(v31[0], v17, &v30);
      v13 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v18);
        if ( v31[0] )
          wilp::CloseCmsContainer(v31[0], v20);
        goto LABEL_16;
      }
      if ( v31[0] )
        wilp::CloseCmsContainer(v31[0], v19);
    }
    v23 = Src;
    if ( v37 >= 8 )
      v23 = (void **)Src[0];
    v24 = (_QWORD *)((char *)a2 + 296);
    std::wstring::assign((char *)a2 + 296, v23, v36);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v27 = *((_QWORD *)a2 + 35);
      v28 = (_QWORD *)((char *)a2 + 264);
      if ( *((_QWORD *)a2 + 36) >= 8uLL )
        v28 = (_QWORD *)*v28;
      v40 = v43;
      v41 = 2LL;
      v42 = v28;
      v43[0] = 2 * v27;
      v43[1] = 0;
      v29 = *((_QWORD *)a2 + 39);
      if ( *((_QWORD *)a2 + 40) >= 8uLL )
        v24 = (_QWORD *)*v24;
      v44 = v47;
      v45 = 2LL;
      v46 = v24;
      v47[0] = 2 * v29;
      v47[1] = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DDA13, v25, v26, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x569,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           v7);
  }
  return result;
}
