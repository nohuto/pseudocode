/*
 * XREFs of ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006CD40
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180029730 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18006CC34 (-GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V-$basic.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023950C (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 Microsoft::Diagnostics::Utils::Os::GetLuidAsULL(void)
{
  _LUID Luid; // [rsp+30h] [rbp+8h] BYREF

  if ( AllocateLocallyUniqueId(&Luid) )
    return Luid.LowPart | (unsigned __int64)((__int64)Luid.HighPart << 32);
  else
    return 0LL;
}
