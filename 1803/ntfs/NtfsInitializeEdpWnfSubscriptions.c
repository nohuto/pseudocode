/*
 * XREFs of NtfsInitializeEdpWnfSubscriptions @ 0x1C0165950
 * Callers:
 *     NtfsLoadAddOns @ 0x1C0165930 (NtfsLoadAddOns.c)
 * Callees:
 *     <none>
 */

__int64 NtfsInitializeEdpWnfSubscriptions()
{
  ExSubscribeWnfStateChange(
    &xmmword_1C0087318,
    &WNF_EFS_SOFTWARE_HIVE_AVAILABLE,
    1LL,
    0LL,
    NtfsEdpPolicyChangedWnfCallback,
    0LL);
  ExSubscribeWnfStateChange(&qword_1C0087328, &WNF_EDP_DPL_KEYS_DROPPING, 1LL, 0LL, NtfsEdpKeysStateWnfCallback, 0LL);
  return ExSubscribeWnfStateChange(
           &qword_1C0087330,
           &WNF_EDP_DPL_KEYS_STATE,
           1LL,
           0LL,
           NtfsEdpKeysStateWnfCallback,
           0LL);
}
