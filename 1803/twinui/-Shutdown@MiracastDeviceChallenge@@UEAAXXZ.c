/*
 * XREFs of ?Shutdown@MiracastDeviceChallenge@@UEAAXXZ @ 0x18031F9D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x180102F38 (WPP_SF_S.c)
 */

void __fastcall MiracastDeviceChallenge::Shutdown(MiracastDeviceChallenge *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      (__int64)&WPP_64d867988fee330a9febf9d2eb2dbd3a_Traceguids,
      *((const wchar_t **)this + 6));
  }
  if ( *((_QWORD *)this + 16) )
  {
    DafCloseChallengeContext();
    *((_QWORD *)this + 16) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
}
