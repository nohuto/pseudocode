/*
 * XREFs of ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F9E60
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FB318 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800FC990 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x1801BCC70 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B9AC8 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x1800C3164 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(__m128i *a1)
{
  __m128i v1; // xmm1
  __int64 v2; // rbx
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int8 *v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int8 **v7; // rax
  unsigned __int8 **v8; // rax
  unsigned __int8 **v9; // rax
  unsigned __int8 **v10; // rax
  unsigned __int8 **v11; // rcx
  unsigned int v12; // ebx
  unsigned __int8 *v14[2]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]

  v1 = *a1;
  v2 = 0LL;
  v15 = 0LL;
  v16 = 7LL;
  LOWORD(v14[0]) = 0;
  std::wstring::assign((char *)v14, (const void *)v1.m128i_i64[0], _mm_srli_si128(v1, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ToLowercase(v14);
  v3 = v15;
  v4 = v16;
  v5 = v14[0];
  if ( v15 > 2 )
  {
    v6 = 2LL;
    do
    {
      v7 = v14;
      if ( v4 >= 8 )
        v7 = (unsigned __int8 **)v5;
      if ( *(_WORD *)((char *)v7 + v2 + 2) == 58 )
      {
        v8 = v14;
        if ( v4 >= 8 )
          v8 = (unsigned __int8 **)v5;
        if ( *(_WORD *)((char *)v8 + v2 + 4) == 92 )
        {
          v9 = v14;
          if ( v4 >= 8 )
            v9 = (unsigned __int8 **)v5;
          if ( (unsigned __int16)(*(_WORD *)((char *)v9 + v2) - 97) <= 0x19u )
          {
            v10 = v14;
            if ( v4 >= 8 )
              v10 = (unsigned __int8 **)v5;
            *(_WORD *)((char *)v10 + v2) = 99;
            v4 = v16;
            v3 = v15;
            v5 = v14[0];
          }
        }
      }
      v2 += 2LL;
      ++v6;
    }
    while ( v6 < v3 );
  }
  v11 = v14;
  if ( v4 >= 8 )
    v11 = (unsigned __int8 **)v5;
  v12 = std::_Hash_bytes((const unsigned __int8 *)v11, 2 * v3);
  std::wstring::_Tidy_deallocate((__int64)v14);
  return v12;
}
