/*
 * XREFs of ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800E3900
 * Callers:
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18020A824 (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@111_N@Z @ 0x180268A7C (-GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$ch.c)
 * Callees:
 *     <none>
 */

char __fastcall std::operator!=<wchar_t,std::char_traits<wchar_t>>(_QWORD *a1, __m128i *a2)
{
  __int64 v2; // rax
  unsigned __int16 *v3; // rdx
  __int64 v4; // r9
  unsigned __int16 v5; // cx
  __m128i v7; // [rsp+0h] [rbp-18h]

  v2 = a1[1];
  v7 = *a2;
  if ( v2 != _mm_srli_si128(*a2, 8).m128i_u64[0] )
    return 1;
  v3 = (unsigned __int16 *)a2->m128i_i64[0];
  if ( v2 )
  {
    v4 = *a1 - v7.m128i_i64[0];
    while ( 1 )
    {
      v5 = *(unsigned __int16 *)((char *)v3 + v4);
      if ( v5 < *v3 || v5 > *v3 )
        break;
      if ( v2 == 1 )
        return 0;
      --v2;
      ++v3;
    }
    return 1;
  }
  return 0;
}
