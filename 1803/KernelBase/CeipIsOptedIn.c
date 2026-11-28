/*
 * XREFs of CeipIsOptedIn @ 0x180058790
 * Callers:
 *     <none>
 * Callees:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800587B4 (TelpEvaluateWithoutLicenseCheck.c)
 */

__int64 CeipIsOptedIn()
{
  int v0; // eax
  unsigned int v1; // ecx
  int pvData; // [rsp+30h] [rbp+8h] BYREF

  v0 = TelpEvaluateWithoutLicenseCheck(&pvData);
  v1 = 0;
  if ( v0 >= 0 )
    LOBYTE(v1) = pvData >= 2;
  return v1;
}
