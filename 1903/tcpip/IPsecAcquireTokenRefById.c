/*
 * XREFs of IPsecAcquireTokenRefById @ 0x1C0241550
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C024191C (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 * Callees:
 *     WfpAleAcquireTokenInformation @ 0x1C016B95C (WfpAleAcquireTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecAcquireTokenRefById(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  ULONG_PTR *v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1;
  v1 = WfpAleAcquireTokenInformation((unsigned __int8 *)&v4, &v5);
  v2 = v1;
  if ( v1 )
    WfpReportErrorIPSec(v1, "IPsecAcquireTokenRefById");
  return v2;
}
