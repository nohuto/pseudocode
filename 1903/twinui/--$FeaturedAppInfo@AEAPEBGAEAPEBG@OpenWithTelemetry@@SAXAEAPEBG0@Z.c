/*
 * XREFs of ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x1800BC264
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800BC998 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Provider@OpenWithLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18026EC9C (-Provider@OpenWithLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>(
        const wchar_t **extOrUriScheme,
        const wchar_t **progId)
{
  const _TlgProvider_t *v4; // rax
  const _TlgProvider_t *v5; // r10
  __int64 v6; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-68h] BYREF

  v4 = OpenWithLogging::Provider();
  if ( v4->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v4, 0x400000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *extOrUriScheme);
      TlgCreateWsz(&_TlgData[3], *progId);
      _TlgData[4].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&v6;
      v6 = 0x1000000LL;
      _TlgData[4].Size = 8;
      TlgWrite(v5, (char *)&TlgEvent_352._TlgChannel, 0LL, 0LL, 5u, _TlgData);
    }
  }
}
