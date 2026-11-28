/*
 * XREFs of IPSecCompleteAuth @ 0x1C024E2CC
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C019E588 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0247D08 (IpSecEspCompleteOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C02489B8 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0248B60 (IpSecAhCompleteOutbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPsecCleanupAuthContext @ 0x1C024EB74 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecCompleteAuth(__int64 a1, __int64 a2, UCHAR *a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v6; // rbx
  void *v9; // rcx
  __int64 v10; // rax
  NTSTATUS v11; // eax
  __int64 v12; // rcx

  v6 = 0LL;
  if ( a5 )
    return v6;
  if ( *(_DWORD *)a2 )
  {
    *a6 = 1;
    return v6;
  }
  *a6 = 0;
  v9 = *(void **)(a2 + 8);
  if ( !v9 )
  {
    v10 = WfpReportAppErrorAsNtStatus(0LL, (int)"IPSecCompleteAuth", -1073741816);
LABEL_6:
    v6 = v10;
    goto LABEL_10;
  }
  v11 = BCryptFinishHash(v9, a3, *((_DWORD *)&unk_1C0203998 + 48 * *(unsigned __int8 *)(a1 + 1)), 0);
  if ( v11 )
  {
    v10 = WfpReportSysErrorAsNtStatus(v12, (int)"BCryptFinishHash", v11);
    goto LABEL_6;
  }
  IPsecCleanupAuthContext(a1, a2);
LABEL_10:
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecCompleteAuth");
  return v6;
}
