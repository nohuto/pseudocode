/*
 * XREFs of ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x1400477B8
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14004F5D4 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 */

__int64 __fastcall CUser::TestPrivilege(CUser *this)
{
  void *v2; // rcx
  __int64 v3; // rdx

  v2 = (void *)*((_QWORD *)this + 17);
  v3 = *((_QWORD *)this + 18);
  if ( v3 )
  {
    v2 = (void *)*((_QWORD *)this + 18);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x40u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
      v2 = (void *)*((_QWORD *)this + 18);
    }
  }
  return TestTokenPrivilege(v2, v3);
}
