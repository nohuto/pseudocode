/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAE@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_KAEAE@Z @ 0x1800F3768
 * Callers:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F5CE8 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801CCE44 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID &,unsigned __int64 &,unsigned char &>(
        _QWORD *a1,
        int a2,
        _QWORD *a3,
        _BYTE *a4)
{
  int v8; // r9d
  char v10; // [rsp+28h] [rbp-40h]
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  _DWORD *v12; // [rsp+70h] [rbp+8h]

  v12 = operator new(0xA0uLL);
  v12[2] = 1;
  v12[3] = 1;
  *(_QWORD *)v12 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  v11 = 0uLL;
  v10 = 0;
  LOBYTE(v8) = *a4;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder((_DWORD)v12 + 16, a2, *a3, v8, (__int64)&v11, v10, -2LL);
  *a1 = v12 + 4;
  a1[1] = v12;
  return a1;
}
