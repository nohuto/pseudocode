/*
 * XREFs of ?Shutdown@MiracastDeviceChallenge@@UEAAXXZ @ 0x1803CFDD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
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
      WPP_76b8e52d5a1a36217f44d69ac3e238a4_Traceguids,
      this->_strDeviceInterfaceID._pszStringData);
  }
  if ( this->_challengeHandle )
  {
    DafCloseChallengeContext();
    this->_challengeHandle = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spListener);
}
