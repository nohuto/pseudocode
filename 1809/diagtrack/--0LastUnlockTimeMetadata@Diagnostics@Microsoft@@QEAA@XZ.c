/*
 * XREFs of ??0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801019CC
 * Callers:
 *     ??$make_shared@VLastUnlockTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastUnlockTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FEAF8 (--$make_shared@VLastUnlockTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VLastUn.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800F88AC (--$emplace_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_p.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BL@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CB_W@Z @ 0x180101854 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BL@$$CB_W@std@@YA-AV-$shar.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1801018EC (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::LastUnlockTimeMetadata *__fastcall Microsoft::Diagnostics::LastUnlockTimeMetadata::LastUnlockTimeMetadata(
        Microsoft::Diagnostics::LastUnlockTimeMetadata *this,
        __int64 a2)
{
  _QWORD *v3; // rdx
  _QWORD *v4; // rdx
  unsigned int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+48h] [rbp-10h]
  char v10; // [rsp+88h] [rbp+30h] BYREF
  int v11; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v12; // [rsp+98h] [rbp+40h] BYREF

  v7 = -2LL;
  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::LastUnlockTimeMetadata::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 2) = 17;
  v10 = 4;
  v11 = 0x80000;
  v3 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,wchar_t const (&)[27]>(
         &v8,
         a2,
         &v11,
         &v10);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 40,
    v3);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  v10 = 5;
  v11 = 0;
  v12 = 0;
  v6 = 801;
  v4 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
         &v8,
         &Microsoft::Diagnostics::EventBasedMetadata::k_winLogonProviderGuid,
         &v6,
         &v12,
         &v11,
         &v10);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 16,
    v4);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return this;
}
