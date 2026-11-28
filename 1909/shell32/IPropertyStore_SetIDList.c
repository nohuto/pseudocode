/*
 * XREFs of IPropertyStore_SetIDList @ 0x1804ED654
 * Callers:
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x180354558 (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18037F088 (-_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18009B910 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_SetIDList(__int64 a1, __int64 a2, const struct _ITEMIDLIST_RELATIVE *a3)
{
  __int64 v4; // r11
  __int16 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  const struct _ITEMIDLIST_RELATIVE *v8; // [rsp+30h] [rbp-18h]

  v8 = a3;
  v7 = ILGetSizeAndDepth(a3, 0LL);
  v6 = 4113;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int16 *))(*(_QWORD *)a1 + 48LL))(a1, v4, &v6);
}
