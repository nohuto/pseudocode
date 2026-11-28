/*
 * XREFs of ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2F28
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800D4328 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800D5928 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x1801693A0 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009C7CC (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18009DCEC (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(__int64 a1)
{
  unsigned __int64 v1; // r10
  unsigned __int64 v2; // rdx
  unsigned __int8 *v3; // r8
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  unsigned __int8 **v6; // rax
  unsigned __int8 **v7; // rax
  unsigned __int8 **v8; // rax
  unsigned __int8 **v9; // rax
  unsigned __int8 **v10; // rcx
  unsigned int v11; // ebx
  unsigned __int8 *v13[2]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-18h]
  unsigned __int64 v15; // [rsp+40h] [rbp-10h]

  std::wstring::wstring((__int64)v13, a1);
  Microsoft::Diagnostics::Utils::String::ToLowercase((char *)v13);
  v1 = v14;
  v2 = v15;
  v3 = v13[0];
  if ( v14 > 2 )
  {
    v4 = 0LL;
    v5 = 2LL;
    do
    {
      v6 = v13;
      if ( v2 >= 8 )
        v6 = (unsigned __int8 **)v3;
      if ( *(_WORD *)((char *)v6 + v4 + 2) == 58 )
      {
        v7 = v13;
        if ( v2 >= 8 )
          v7 = (unsigned __int8 **)v3;
        if ( *(_WORD *)((char *)v7 + v4 + 4) == 92 )
        {
          v8 = v13;
          if ( v2 >= 8 )
            v8 = (unsigned __int8 **)v3;
          if ( (unsigned __int16)(*(_WORD *)((char *)v8 + v4) - 97) <= 0x19u )
          {
            v9 = v13;
            if ( v2 >= 8 )
              v9 = (unsigned __int8 **)v3;
            *(_WORD *)((char *)v9 + v4) = 99;
            v2 = v15;
            v1 = v14;
            v3 = v13[0];
          }
        }
      }
      v4 += 2LL;
      ++v5;
    }
    while ( v5 < v1 );
  }
  v10 = v13;
  if ( v2 >= 8 )
    v10 = (unsigned __int8 **)v3;
  v11 = std::_Hash_bytes((const unsigned __int8 *)v10, 2 * v1);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return v11;
}
