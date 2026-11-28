/*
 * XREFs of ?HideFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180197D20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::HideFlyout(CMiracastBannerExperienceManager *this)
{
  PVOID *v2; // rcx
  _TP_TIMER *v3; // rax
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  v3 = (_TP_TIMER *)*((_QWORD *)this + 52);
  if ( v3 )
  {
    pftDueTime.dwHighDateTime = -1;
    pftDueTime.dwLowDateTime = -100000000;
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0x1388u);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 8) != 0 && *((_BYTE *)v2 + 25) >= 4u )
    WPP_SF_((__int64)v2[2], 0x12u, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids);
  return 0LL;
}
