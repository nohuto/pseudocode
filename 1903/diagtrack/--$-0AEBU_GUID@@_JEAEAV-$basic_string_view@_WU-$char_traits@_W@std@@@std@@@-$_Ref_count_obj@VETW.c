/*
 * XREFs of ??$?0AEBU_GUID@@_JEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEA_J$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800FF444
 * Callers:
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FF4BC (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801CD024 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
        __int64 a1,
        int a2,
        _QWORD *a3,
        _BYTE *a4,
        __int128 *a5)
{
  char v7; // [rsp+28h] [rbp-30h]
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  v8 = *a5;
  v7 = 0;
  LOBYTE(a4) = *a4;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(a1 + 16, a2, *a3, (_DWORD)a4, (__int64)&v8, v7, -2LL);
  return a1;
}
