/*
 * XREFs of NtfsInitializeEdpWnfSubscriptions @ 0x1C01A59B0
 * Callers:
 *     NtfsLoadAddOns @ 0x1C01A5990 (NtfsLoadAddOns.c)
 * Callees:
 *     <none>
 */

__int64 NtfsInitializeEdpWnfSubscriptions()
{
  ExSubscribeWnfStateChange(
    &xmmword_1C0095458,
    &WNF_EFS_SOFTWARE_HIVE_AVAILABLE,
    1LL,
    0LL,
    NtfsEdpPolicyChangedWnfCallback,
    0LL);
  ExSubscribeWnfStateChange(&qword_1C0095468, &WNF_EDP_DPL_KEYS_DROPPING, 1LL, 0LL, NtfsEdpKeysStateWnfCallback, 0LL);
  return ExSubscribeWnfStateChange(
           &qword_1C0095470,
           &WNF_EDP_DPL_KEYS_STATE,
           1LL,
           0LL,
           NtfsEdpKeysStateWnfCallback,
           0LL);
}
