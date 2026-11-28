/*
 * XREFs of ??$?0AEBU_GUID@@HEAEAY0BL@$$CB_W@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CB_W@Z @ 0x1801017C0
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BL@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CB_W@Z @ 0x180101854 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BL@$$CB_W@std@@YA-AV-$shar.c)
 *     ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801020B0 (--0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BP@$$CB_W@Z @ 0x180102380 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YA-AV-$shar.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801C6880 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4,
        __int64 a5)
{
  int v6; // ecx
  __int64 v7; // rax
  char v9; // [rsp+28h] [rbp-30h]
  _QWORD v10[3]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  v6 = a1 + 16;
  v10[0] = a5;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)(a5 + 2 * v7) );
  v10[1] = v7;
  v9 = 0;
  LOBYTE(a4) = *a4;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(v6, a2, *a3, (_DWORD)a4, (__int64)v10, v9, -2LL);
  return a1;
}
