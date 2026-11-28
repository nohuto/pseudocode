/*
 * XREFs of ??$?0AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAVNetworkCost@Diagnostics@Microsoft@@@?$_Ref_count_obj@VHttpConnection@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAVNetworkCost@Diagnostics@Microsoft@@@Z @ 0x1800CA880
 * Callers:
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VNetworkCost@23@@Z @ 0x1800CBB20 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@VNetworkCost@12@@Z @ 0x1800D081C (--0HttpConnection@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpConnection>::_Ref_count_obj<Microsoft::Diagnostics::HttpConnection>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _BYTE *a4)
{
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int128 v12; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::HttpConnection>::`vftable';
  v7 = a1 + 16;
  v8 = std::wstring::wstring((__int64)&v13, a3);
  v12 = 0LL;
  v10 = a2[1];
  if ( v10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v10 = a2[1];
  }
  *(_QWORD *)&v12 = *a2;
  *((_QWORD *)&v12 + 1) = v10;
  LOBYTE(v9) = *a4;
  ((void (__fastcall *)(__int64, __int128 *, __int64, __int64, __int64))Microsoft::Diagnostics::HttpConnection::HttpConnection)(
    v7,
    &v12,
    v8,
    v9,
    -2LL);
  return a1;
}
