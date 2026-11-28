/*
 * XREFs of IdpDispatchIoctl @ 0x1C0253010
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpErrorToNtStatus @ 0x1C014BC78 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014BC84 (WfpReportAppErrorAsNtStatus.c)
 *     IdpProcessEnumStateIoctl @ 0x1C0253338 (IdpProcessEnumStateIoctl.c)
 *     IdpProcessQueryStatsIoctl @ 0x1C0253420 (IdpProcessQueryStatsIoctl.c)
 */

__int64 __fastcall IdpDispatchIoctl(__int64 a1, __int64 a2)
{
  PVOID v2; // r8
  int v4; // r8d
  unsigned int v5; // eax
  _DWORD *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v2) = 0;
  v12 = 0;
  KeGetCurrentIrql();
  if ( gIdpShutdownInProgress )
  {
    v4 = -1073741077;
LABEL_3:
    v5 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpDispatchIoctl", v4);
    goto LABEL_15;
  }
  v6 = *(_DWORD **)(a2 + 184);
  v7 = v6[2];
  a1 = (unsigned int)(v6[6] - 1196034);
  if ( v6[6] != 1196034 )
  {
    if ( v6[6] == 1196036 )
    {
      v5 = IdpProcessQueryStatsIoctl(*(_QWORD *)(a2 + 24), v7, &v12);
      goto LABEL_15;
    }
    v4 = -1073741823;
    goto LABEL_3;
  }
  if ( !v7
    || ((v8 = *(_QWORD *)(a2 + 8), (*(_BYTE *)(v8 + 10) & 5) == 0)
      ? (v2 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000010u))
      : (v2 = *(PVOID *)(v8 + 24)),
        v2) )
  {
    v5 = IdpProcessEnumStateIoctl(*(_QWORD *)(a2 + 24), v6[4], (_DWORD)v2, v7, (__int64)&v12);
  }
  else
  {
    v5 = WfpReportSysErrorAsNtStatus(v8, (int)"MmGetSystemAddressForMdlSafe", -1073741801);
  }
LABEL_15:
  v9 = WfpErrorToNtStatus(v5);
  *(_QWORD *)(a2 + 56) = v12;
  v10 = v9;
  *(_DWORD *)(a2 + 48) = v9;
  IofCompleteRequest((PIRP)a2, 0);
  KeGetCurrentIrql();
  return v10;
}
