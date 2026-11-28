/*
 * XREFs of NtfsInitializeEdpWnfSubscriptions @ 0x1C0181270
 * Callers:
 *     NtfsLoadAddOns @ 0x1C0181250 (NtfsLoadAddOns.c)
 * Callees:
 *     <none>
 */

__int64 NtfsInitializeEdpWnfSubscriptions()
{
  ExSubscribeWnfStateChange(
    &xmmword_1C008F358,
    &WNF_EFS_SOFTWARE_HIVE_AVAILABLE,
    1LL,
    0LL,
    NtfsEdpPolicyChangedWnfCallback,
    0LL);
  ExSubscribeWnfStateChange(&qword_1C008F368, &WNF_EDP_DPL_KEYS_DROPPING, 1LL, 0LL, NtfsEdpKeysStateWnfCallback, 0LL);
  return ExSubscribeWnfStateChange(
           &qword_1C008F370,
           &WNF_EDP_DPL_KEYS_STATE,
           1LL,
           0LL,
           NtfsEdpKeysStateWnfCallback,
           0LL);
}
