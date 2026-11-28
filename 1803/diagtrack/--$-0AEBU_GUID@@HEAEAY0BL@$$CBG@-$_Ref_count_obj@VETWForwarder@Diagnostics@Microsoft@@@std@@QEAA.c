/*
 * XREFs of ??$?0AEBU_GUID@@HEAEAY0BL@$$CBG@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CBG@Z @ 0x1800DA020
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BL@$$CBG@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CBG@Z @ 0x1800D9810 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BL@$$CBG@std@@YA-AV-$share.c)
 *     ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA114 (--0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CBG@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BP@$$CBG@Z @ 0x1800DA400 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CBG@std@@YA-AV-$share.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1801722D0 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEAEBV-$basic_string@GU-$char_traits@G@s.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4,
        _WORD *Src)
{
  int v9; // ebx
  int v10; // r9d
  char v12; // [rsp+28h] [rbp-60h]
  __int64 v14; // [rsp+40h] [rbp-48h]
  char v15[32]; // [rsp+48h] [rbp-40h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  v9 = a1 + 16;
  v14 = a1 + 16;
  std::wstring::wstring(v15, Src);
  v12 = 0;
  LOBYTE(v10) = *a4;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(v9, a2, *a3, v10, (__int64)v15, v12, -2LL, a1, v14);
  std::wstring::_Tidy_deallocate((__int64)v15);
  return a1;
}
