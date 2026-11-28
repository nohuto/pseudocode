/*
 * XREFs of WPP_SF_SSDDD @ 0x18017A248
 * Callers:
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801738E0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SSDDD(
        unsigned __int64 Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const _GUID *_a3,
        const wchar_t *_a4)
{
  __int64 v5; // rax
  __int64 v6; // r8

  v5 = -1LL;
  if ( _a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( _a4[v6] );
  }
  if ( _a3 )
  {
    do
      ++v5;
    while ( *((_WORD *)&_a3->Data1 + v5) );
  }
  if ( !_a3 )
    _a3 = &EventDataCount;
  EtwTraceMessage(Logger, 43LL, WPP_973476c37d4f31b82a4ca6e8afadece6_Traceguids, 10LL, _a3);
}
