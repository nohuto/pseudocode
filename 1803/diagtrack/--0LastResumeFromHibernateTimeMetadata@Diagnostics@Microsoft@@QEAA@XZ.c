/*
 * XREFs of ??0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA494
 * Callers:
 *     ??$make_shared@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800D6DF0 (--$make_shared@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$share.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$emplace_back@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800D17DC (--$emplace_back@V-$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr.c)
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D1938 (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 *     ??$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE$0A@@std@@YA?AV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1800D98A4 (--$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE$0A@@std@@YA-AV-$unique_ptr@.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CBG@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BP@$$CBG@Z @ 0x1800DA400 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CBG@std@@YA-AV-$share.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata *__fastcall Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::LastResumeFromHibernateTimeMetadata(
        Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata *this,
        __int64 a2)
{
  _QWORD *v3; // rax
  __int64 *v4; // rax
  unsigned int v6; // [rsp+30h] [rbp-28h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h]
  char v10; // [rsp+88h] [rbp+30h] BYREF
  int v11; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v12; // [rsp+98h] [rbp+40h] BYREF

  v9 = -2LL;
  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 2) = 17;
  v10 = 4;
  v11 = 64;
  v3 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,unsigned short const (&)[31]>(
         &v7,
         a2,
         &v11,
         &v10);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (_QWORD **)this + 5,
    v3);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v10 = 5;
  v11 = 0;
  v12 = 0;
  v6 = 107;
  v4 = std::make_unique<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char,0>(
         &v7,
         &Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
         &v6,
         &v12,
         &v11,
         &v10);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
    (__int64 **)this + 2,
    v4);
  if ( v7 )
    (**v7)(v7, 1LL);
  return this;
}
