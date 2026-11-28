/*
 * XREFs of ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1801615EC
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x1801612C4 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800B19E8 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        Microsoft::Diagnostics::ITriggerInst *this,
        struct Microsoft::Diagnostics::XTokenIdentityProvider *a2,
        unsigned int a3)
{
  char *v6; // rbx
  _OWORD *v7; // rax
  _OWORD *v8; // rax
  const GUID *v9; // r8
  const GUID *v10; // r9
  char v11; // al
  _QWORD *v12; // rax
  const GUID *v13; // r8
  const GUID *v14; // r9
  std::_Ref_count_base *v15[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v16; // [rsp+40h] [rbp-49h] BYREF
  __int128 v17; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v18[3]; // [rsp+60h] [rbp-29h] BYREF
  _OWORD v19[2]; // [rsp+78h] [rbp-11h] BYREF
  _OWORD pData[2]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v18[2] = -2LL;
  *(_QWORD *)&v17 = L"userId";
  *((_QWORD *)&v17 + 1) = 6LL;
  *(_QWORD *)&v16 = L"baseData";
  *((_QWORD *)&v16 + 1) = 8LL;
  v18[0] = L"data";
  v18[1] = 4LL;
  v6 = (char *)this + 8;
  v15[0] = (Microsoft::Diagnostics::ITriggerInst *)((char *)this + 8);
  LODWORD(v15[1]) = 0;
  v7 = JsonBuilder::find<>((__int64)this + 8, v19, (__int64)v15, (__int64)v18);
  v8 = JsonBuilder::find<>((__int64)v6, pData, (__int64)v7, (__int64)&v16);
  JsonBuilder::find<>((__int64)v6, &v16, (__int64)v8, (__int64)&v17);
  if ( DWORD2(v16) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v16 + 4LL * DWORD2(v16) + 7) == 0xF5 )
    {
      *(_OWORD *)v15 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(pData);
      v11 = 1;
    }
    else
    {
      v17 = 0uLL;
      *(_OWORD *)v15 = 0uLL;
      v11 = 0;
    }
    if ( !v11 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        843LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v12 = (_QWORD *)std::wstring::wstring((__int64)v19, v15[0], (unsigned __int64)v15[1]);
    Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(a2, v15, a3, v12);
    std::wstring::_Tidy_deallocate((__int64)v19);
    if ( !v15[0]
      && (unsigned int)hProvider > 3
      && (qword_1802D0100 & 0x101) != 0
      && (qword_1802D0108 & 0x101) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236812, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)this + 36, v15);
    if ( v15[1] )
      std::_Ref_count_base::_Decref(v15[1]);
  }
  else if ( (unsigned int)hProvider > 3
         && (qword_1802D0100 & 0x101) != 0
         && (qword_1802D0108 & 0x101) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802368A1, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
