/*
 * XREFs of ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18022AF80
 * Callers:
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18022B160 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x180054494 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rbx
  _BYTE *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx

  v4 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( std::vector<unsigned char>::_Buy(a1, a2[1] - *a2) )
  {
    v5 = (_BYTE *)*a1;
    v6 = *a2;
    v7 = a2[1] - *a2;
    if ( *a2 > (unsigned __int64)a2[1] )
      v7 = 0LL;
    if ( v7 )
    {
      do
      {
        *v5++ = *(_BYTE *)(v4 + v6);
        ++v4;
      }
      while ( v4 != v7 );
    }
    a1[1] = v5;
  }
  return a1;
}
