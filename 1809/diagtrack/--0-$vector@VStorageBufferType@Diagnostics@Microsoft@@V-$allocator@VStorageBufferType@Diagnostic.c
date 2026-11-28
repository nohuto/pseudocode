/*
 * XREFs of ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18004BA0C
 * Callers:
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18004BF4C (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x18004F994 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
        _QWORD *a1,
        _QWORD *a2)
{
  _BYTE *v4; // rcx
  _BYTE *v5; // r9
  _BYTE *v6; // rdx
  _BYTE *v7; // r8

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( (unsigned __int8)std::vector<unsigned char>::_Buy(a1, a2[1] - *a2) )
  {
    v4 = (_BYTE *)*a1;
    v5 = (_BYTE *)*a2;
    v6 = (_BYTE *)*a2;
    v7 = (_BYTE *)(a2[1] - *a2);
    if ( *a2 > a2[1] )
      v7 = 0LL;
    if ( v7 )
    {
      do
        *v4++ = *v6++;
      while ( (_BYTE *)(v6 - v5) != v7 );
    }
    a1[1] = v4;
  }
  return a1;
}
