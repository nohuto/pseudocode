/*
 * XREFs of ?IsMeetNowDisabledByPolicy@@YA_NXZ @ 0x180049878
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x18011F82C (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

char IsMeetNowDisabledByPolicy(void)
{
  const CHAR *v0; // rdx
  char v1; // bl

  v1 = 0;
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || SHWindowsPolicy(&POLID_HideSCAMeetNow, v0) )
    return 1;
  return v1;
}
