/*
 * XREFs of ?TelpIsEnterpriseGovEdition@@YA_NXZ @ 0x180117FC8
 * Callers:
 *     TelpReadEnterpriseGovSetting @ 0x180117DAC (TelpReadEnterpriseGovSetting.c)
 * Callees:
 *     <none>
 */

bool TelpIsEnterpriseGovEdition(void)
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 4;
  NtQueryLicenseValue(&stru_18037D2F8, 0LL, &v1, 4u, &v2);
  return (unsigned int)(v1 - 171) <= 1;
}
