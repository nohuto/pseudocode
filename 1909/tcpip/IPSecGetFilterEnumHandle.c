/*
 * XREFs of IPSecGetFilterEnumHandle @ 0x1C019B4F4
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1C019B8F8 (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C023EBB0 (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecBuildWfpLookup @ 0x1C019B208 (IPSecBuildWfpLookup.c)
 */

__int64 __fastcall IPSecGetFilterEnumHandle(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v8; // r12
  __int64 v10; // rdx
  unsigned __int16 v11; // si
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD v16[4]; // [rsp+40h] [rbp-108h] BYREF
  _BYTE v17[176]; // [rsp+60h] [rbp-E8h] BYREF

  v8 = 0LL;
  memset(v16, 0, sizeof(v16));
  v11 = 16;
  if ( a1 )
    v11 = 18;
  IPSecBuildWfpLookup(v11, v10, *a4, a4[1], *(_QWORD *)a3, *(unsigned int **)(a3 + 16), (__int64)v17);
  HIDWORD(v16[0]) = 0;
  LODWORD(v16[3]) = -1;
  v16[2] = v17;
  v16[1] = 0x700000002LL;
  LOWORD(v16[0]) = v11;
  v12 = KfdEnumLayer(v11, v16, a6, a5);
  if ( v12 )
  {
    v14 = WfpReportSysErrorAsNtStatus(v13, (int)"KfdEnumLayer", v12);
    v8 = v14;
    if ( v14 )
      WfpReportErrorIPSec(v14, "IPSecGetFilterEnumHandle");
  }
  return v8;
}
