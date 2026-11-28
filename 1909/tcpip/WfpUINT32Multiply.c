/*
 * XREFs of WfpUINT32Multiply @ 0x1C01764D4
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00A6048 (WfpAlepSetPeerTarget.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C024191C (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IdpProcessEnumStateIoctl @ 0x1C0255590 (IdpProcessEnumStateIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpUINT32Multiply(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( (unsigned int)a1 <= 0xFFFFFFFF / a2 )
    *a3 = a2 * a1;
  else
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpUINT32Multiply", -1073741675);
  if ( v3 )
    WfpReportError(v3, (int)"WfpUINT32Multiply");
  return v3;
}
