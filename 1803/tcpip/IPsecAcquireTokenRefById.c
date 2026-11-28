/*
 * XREFs of IPsecAcquireTokenRefById @ 0x1C021BCC8
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C021C094 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 * Callees:
 *     WfpAleAcquireTokenInformation @ 0x1C0136604 (WfpAleAcquireTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecAcquireTokenRefById(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1;
  v1 = WfpAleAcquireTokenInformation((unsigned __int8 *)&v4, &v5);
  v2 = v1;
  if ( v1 )
    WfpReportErrorIPSec(v1, "IPsecAcquireTokenRefById");
  return v2;
}
