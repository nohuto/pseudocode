/*
 * XREFs of ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FB794
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FCDE0 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800FE384 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x1801C3BF4 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800A7AA8 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(const void **a1)
{
  __int64 v1; // rcx
  unsigned __int64 v2; // r11
  unsigned __int64 v3; // r8
  _QWORD *v4; // r9
  unsigned __int64 v5; // r10
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // r8
  _QWORD v15[2]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-18h]
  unsigned __int64 v17; // [rsp+40h] [rbp-10h]

  std::wstring::wstring((__int64)v15, a1);
  Microsoft::Diagnostics::Utils::String::ToLowercase(v15);
  v1 = 0LL;
  v2 = v16;
  v3 = v17;
  v4 = (_QWORD *)v15[0];
  if ( v16 > 2 )
  {
    v5 = 2LL;
    v6 = 0LL;
    do
    {
      v7 = v15;
      if ( v3 >= 8 )
        v7 = v4;
      if ( *(_WORD *)((char *)v7 + v6 + 2) == 58 )
      {
        v8 = v15;
        if ( v3 >= 8 )
          v8 = v4;
        if ( *(_WORD *)((char *)v8 + v6 + 4) == 92 )
        {
          v9 = v15;
          if ( v3 >= 8 )
            v9 = v4;
          if ( (unsigned __int16)(*(_WORD *)((char *)v9 + v6) - 97) <= 0x19u )
          {
            v10 = v15;
            if ( v3 >= 8 )
              v10 = v4;
            *(_WORD *)((char *)v10 + v6) = 99;
            v3 = v17;
            v2 = v16;
            v4 = (_QWORD *)v15[0];
          }
        }
      }
      v6 += 2LL;
      ++v5;
    }
    while ( v5 < v2 );
  }
  v11 = v15;
  if ( v3 >= 8 )
    v11 = v4;
  v12 = -2078137563;
  v13 = 2 * v2;
  if ( v11 > (_QWORD *)((char *)v11 + 2 * v2) )
    v13 = 0LL;
  if ( v13 )
  {
    do
      v12 = 435 * (*((unsigned __int8 *)v11 + v1++) ^ v12);
    while ( v1 != v13 );
  }
  std::wstring::_Tidy_deallocate((__int64)v15);
  return v12;
}
