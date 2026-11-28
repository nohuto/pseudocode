/*
 * XREFs of ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x18036E904
 * Callers:
 *     ?DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z @ 0x18036E8C0 (-DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180016B3C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0090 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     WPP_SF_S @ 0x180158DEC (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x180278C84 (WPP_SF_Sd.c)
 *     ?IsDeviceInterfaceEnabled@@YA_NPEBG@Z @ 0x1803666D0 (-IsDeviceInterfaceEnabled@@YA_NPEBG@Z.c)
 */

void __fastcall MiracastDeviceChallenge::OnDafChallengeComplete(MiracastDeviceChallenge *this, int a2)
{
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = 4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xCu,
      &WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
      *((const wchar_t **)this + 6),
      a2);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v6, (_RTL_CRITICAL_SECTION *)this + 2);
  if ( a2 >= 0 )
  {
    if ( IsDeviceInterfaceEnabled(*((const unsigned __int16 **)this + 6)) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xDu,
          (__int64)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
          *((const wchar_t **)this + 6));
      }
      v4 = 2;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xEu,
          (__int64)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
          *((const wchar_t **)this + 6));
      }
      v4 = 3;
    }
  }
  *((_DWORD *)this + 30) = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  (*(void (__fastcall **)(_QWORD, MiracastDeviceChallenge *))(**((_QWORD **)this + 9) + 24LL))(
    *((_QWORD *)this + 9),
    this);
}
