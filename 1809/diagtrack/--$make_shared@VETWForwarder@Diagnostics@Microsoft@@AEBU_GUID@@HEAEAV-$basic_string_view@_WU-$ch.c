/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1800F8B5C
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800FCE30 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180102CE8 (--0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEBU_GUID@@HEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800F80A4 (--$-0AEBU_GUID@@HEAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Ref_count_obj@VETWF.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,std::wstring_view &>(
        _QWORD *a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4,
        __int128 *a5)
{
  __int64 v9; // rax
  void *v11; // [rsp+50h] [rbp+8h]

  v11 = operator new(0xA0uLL);
  v9 = std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
         (__int64)v11,
         a2,
         a3,
         a4,
         a5);
  *a1 = v9 + 16;
  a1[1] = v9;
  return a1;
}
