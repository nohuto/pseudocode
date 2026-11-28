/*
 * XREFs of ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DADD4
 * Callers:
 *     ??$make_shared@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800D69CC (--$make_shared@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_p.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$emplace_back@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800D17DC (--$emplace_back@V-$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr.c)
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D1938 (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEBQEBG@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEBQEBG@Z @ 0x1800D1D08 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEBQEBG@std@@YA-AV-$shared_ptr@.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18016F090 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *__fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::IsContinuumSessionActiveMetadata(
        Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *this)
{
  _QWORD *v2; // rax
  void (__fastcall ***v3)(_QWORD, __int64); // rdi
  char *v4; // rbx
  char *v5; // rax
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-40h]
  char v9[40]; // [rsp+58h] [rbp-28h] BYREF
  void (__fastcall ***v10)(_QWORD, __int64); // [rsp+B8h] [rbp+38h] BYREF
  __int64 *v11; // [rsp+C0h] [rbp+40h] BYREF

  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::`vftable';
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 2) = 13;
  LOBYTE(v10) = 5;
  LODWORD(v11) = 1;
  v2 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,unsigned short const * const &>(
         &v7,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderGuid,
         &v11,
         &v10,
         (_WORD **)&Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderName);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (_QWORD **)this + 5,
    v2);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v3 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x78uLL);
  v10 = v3;
  v11 = &v7;
  v4 = std::wstring::wstring((char *)&v7, L"WTMDisplaySession");
  v5 = std::wstring::wstring(
         v9,
         Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderName);
  v10 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
                                                  v3,
                                                  &Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderGuid,
                                                  v5,
                                                  v4);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
    (__int64 **)this + 2,
    (__int64 *)&v10);
  if ( v10 )
    (**v10)(v10, 1LL);
  return this;
}
