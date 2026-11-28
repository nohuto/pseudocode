/*
 * XREFs of McGenEventUnregister @ 0x180094AA8
 * Callers:
 *     DllMain @ 0x18001DD44 (DllMain.c)
 *     ?OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1800D6D30 (-OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ??1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801ACE74 (--1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EventUnregister(v2);
  *a1 = 0LL;
  return result;
}
