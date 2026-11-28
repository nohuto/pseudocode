/*
 * XREFs of ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1800F2690
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180225C10 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800F2CF0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F3138 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        Microsoft::Diagnostics::ITriggerInst *this,
        struct Microsoft::Diagnostics::XTokenIdentityProvider *a2)
{
  char *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // r8
  void *v8; // rdx
  unsigned __int64 v9; // r8
  char v10; // al
  __int128 v11; // rax
  std::_Ref_count_base *v12; // rdi
  std::_Ref_count_base *v13; // rbx
  std::_Ref_count_base *v14; // rcx
  std::_Ref_count_base *v15[2]; // [rsp+20h] [rbp-99h]
  _QWORD v16[2]; // [rsp+30h] [rbp-89h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-79h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-69h] BYREF
  _QWORD *v19; // [rsp+60h] [rbp-59h] BYREF
  unsigned int v20; // [rsp+68h] [rbp-51h]
  __int128 v21; // [rsp+70h] [rbp-49h]
  _OWORD v22[2]; // [rsp+80h] [rbp-39h] BYREF
  _BYTE v23[16]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v24[16]; // [rsp+B0h] [rbp-9h] BYREF
  char *v25[4]; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v4 = (char *)this + 8;
  v18[0] = L"userId";
  v18[1] = 6LL;
  v17[0] = L"baseData";
  v17[1] = 8LL;
  v16[0] = L"data";
  v16[1] = 4LL;
  v15[0] = (Microsoft::Diagnostics::ITriggerInst *)((char *)this + 8);
  LODWORD(v15[1]) = 0;
  v22[0] = *(_OWORD *)v15;
  v5 = JsonBuilder::find<>((char *)this + 8, v23, v22, v16);
  v6 = JsonBuilder::find<>(v4, v24, v5, v17);
  JsonBuilder::find<>(v4, &v19, v6, v18);
  if ( v20 )
  {
    v7 = *v19 + 4LL * v20;
    if ( *(_BYTE *)(v7 + 7) == 0xF5 )
    {
      v8 = (void *)(v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2));
      v9 = (unsigned __int64)*(unsigned int *)(v7 + 8) >> 1;
      v10 = 0;
    }
    else
    {
      v8 = 0LL;
      v9 = 0LL;
      v10 = 1;
    }
    if ( v10 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3B6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    *(_QWORD *)&v11 = std::wstring::wstring(v25, v8, v9);
    *((_QWORD *)&v11 + 1) = *(_QWORD *)(v11 + 16);
    if ( *(_QWORD *)(v11 + 24) >= 8uLL )
      *(_QWORD *)&v11 = *(_QWORD *)v11;
    v21 = v11;
    v22[1] = v11;
    Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(a2);
    std::wstring::_Tidy_deallocate((__int64)v25);
    v12 = v15[0];
    if ( !v15[0] && *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032D13F);
    v13 = v15[1];
    if ( v15[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v15[1] + 2);
      v13 = v15[1];
      v12 = v15[0];
    }
    *((_QWORD *)this + 60) = v12;
    v14 = (std::_Ref_count_base *)*((_QWORD *)this + 61);
    *((_QWORD *)this + 61) = v13;
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
  }
  else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 257LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032D173);
  }
}
