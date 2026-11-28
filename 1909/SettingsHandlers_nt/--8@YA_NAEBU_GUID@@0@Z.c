/*
 * XREFs of ??8@YA_NAEBU_GUID@@0@Z @ 0x1800AA124
 * Callers:
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x180121010 (-SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801A3590 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801A3750 (-QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __cdecl operator==(const GUID *guidOne, const GUID *guidOther)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)&guidOne->Data1 - *(_QWORD *)&guidOther->Data1;
  if ( *(_QWORD *)&guidOne->Data1 == *(_QWORD *)&guidOther->Data1 )
    v2 = *(_QWORD *)guidOne->Data4 - *(_QWORD *)guidOther->Data4;
  return v2 == 0;
}
