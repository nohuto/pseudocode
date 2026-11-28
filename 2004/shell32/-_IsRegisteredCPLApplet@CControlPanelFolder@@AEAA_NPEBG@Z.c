/*
 * XREFs of ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803B85AC
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803B7700 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B8124 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x1800581B4 (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800E6CBC (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x180275A2C (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 *     ?IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z @ 0x1803B7A54 (-IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z.c)
 */

char __fastcall CControlPanelFolder::_IsRegisteredCPLApplet(CControlPanelFolder *this, const unsigned __int16 *a2)
{
  const struct ControlData *v3; // rdi
  char v5; // bl

  v3 = (CControlPanelFolder *)((char *)this + 144);
  v5 = 0;
  if ( !SHHasTimeoutElapsed(*((_DWORD *)this + 34), 0x7530u) && *(_QWORD *)v3 )
    return IsRegisteredCPLApplet(a2, v3);
  CPLD_Destroy((struct _DSA **)v3);
  if ( (unsigned int)CPLD_GetModules(v3) )
  {
    *((_DWORD *)this + 34) = GetTickCount();
    return IsRegisteredCPLApplet(a2, v3);
  }
  return v5;
}
