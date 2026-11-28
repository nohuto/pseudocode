/*
 * XREFs of ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801020B0
 * Callers:
 *     ??$make_shared@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FE750 (--$make_shared@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800F88AC (--$emplace_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_p.c)
 *     ??$?0AEBU_GUID@@HEAEAY0BL@$$CB_W@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CB_W@Z @ 0x1801017C0 (--$-0AEBU_GUID@@HEAEAY0BL@$$CB_W@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEA.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1801018EC (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata *__fastcall Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::LastDeviceArrivalTimeMetadata(
        Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata *this)
{
  std::_Ref_count_base *v2; // rax
  _QWORD *v3; // rdx
  unsigned int v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  char *v7; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+48h] [rbp-10h]
  char v9; // [rsp+88h] [rbp+30h] BYREF
  int v10; // [rsp+90h] [rbp+38h] BYREF
  void *v11; // [rsp+98h] [rbp+40h] BYREF

  v6 = -2LL;
  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 2) = 17;
  v9 = 4;
  v10 = 1;
  v11 = operator new(0xA0uLL);
  v2 = (std::_Ref_count_base *)std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
                                 (__int64)v11,
                                 (int)&Microsoft::Diagnostics::EventBasedMetadata::k_userPnpProviderGuid,
                                 &v10,
                                 &v9,
                                 (__int64)L"Microsoft-Windows-UserPnp");
  v7 = (char *)v2 + 16;
  v8 = v2;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 40,
    &v7);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v9 = 5;
  v10 = 0;
  LODWORD(v11) = 0;
  v5 = 7702;
  v3 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
         &v7,
         &Microsoft::Diagnostics::EventBasedMetadata::k_userPnpProviderGuid,
         &v5,
         (unsigned int *)&v11,
         &v10,
         &v9);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 16,
    v3);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return this;
}
