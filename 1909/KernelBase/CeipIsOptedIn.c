/*
 * XREFs of CeipIsOptedIn @ 0x1800BE1D0
 * Callers:
 *     <none>
 * Callees:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800EDC7C (TelpEvaluateWithoutLicenseCheck.c)
 */

__int64 CeipIsOptedIn()
{
  int v0; // eax
  unsigned int v1; // ecx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = TelpEvaluateWithoutLicenseCheck(&v3);
  v1 = 0;
  if ( v0 >= 0 )
    LOBYTE(v1) = v3 >= 2;
  return v1;
}
