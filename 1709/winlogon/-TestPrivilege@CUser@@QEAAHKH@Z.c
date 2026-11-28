/*
 * XREFs of ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x140065544
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140067594 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 */

__int64 __fastcall CUser::TestPrivilege(CUser *this, unsigned int a2)
{
  void *v3; // rcx

  v3 = (void *)*((_QWORD *)this + 17);
  if ( *((_QWORD *)this + 18) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x40u, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    }
    v3 = (void *)*((_QWORD *)this + 18);
  }
  return TestTokenPrivilege(v3, a2);
}
