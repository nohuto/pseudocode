/*
 * XREFs of ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14005DDCC
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400650F0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAX0@Z @ 0x14005D2B8 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14005D5E8 (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14005D8A0 (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 */

__int64 __fastcall CGlobalStore::SetSwitchUserLogonInfo(HANDLE *this, struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a2)
{
  unsigned int SizeSwitchUserLogonInfo; // eax
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v6; // rax

  if ( !a2 )
    return 87LL;
  CGlobalStore::FreeSwitchUserLogonInfo((CGlobalStore *)this);
  SizeSwitchUserLogonInfo = CGlobalStore::GetSizeSwitchUserLogonInfo(a2);
  v6 = (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)HeapAlloc(this[1], 8u, SizeSwitchUserLogonInfo);
  this[18] = v6;
  if ( v6 )
    return CGlobalStore::CopySwitchUserLogonInfoIntoContiguousBuffer(
             a2,
             *((const unsigned __int16 **)a2 + 11),
             *((const unsigned __int16 **)a2 + 13),
             *((struct _MSV1_0_INTERACTIVE_PROFILE **)a2 + 16),
             *((_QWORD *)a2 + 16),
             *((const unsigned __int16 **)a2 + 18),
             *((struct _CRED_PROV_CREDENTIAL **)a2 + 20),
             *(void **)(*((_QWORD *)a2 + 20) + 16LL),
             v6);
  else
    return 14LL;
}
