/*
 * XREFs of IdpGetArrivalIfLuid @ 0x1C0257144
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C0256840 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x1C0256940 (IdpCalloutClassifyV6.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00B0924 (IppInspectFindInterfaceByIndex.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     IppInspectDereferenceInterface @ 0x1C017CC08 (IppInspectDereferenceInterface.c)
 */

__int64 __fastcall IdpGetArrivalIfLuid(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  int v5; // r8d
  __int64 v6; // rbx
  volatile signed __int32 *InterfaceByIndex; // rax

  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_DWORD *)(a1 + 272);
  v6 = 0LL;
  if ( !v5 || v5 == *(_DWORD *)(v3 + 88) )
  {
    *a3 = **(_QWORD **)(v3 + 56);
  }
  else
  {
    InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0LL, v5);
    if ( InterfaceByIndex )
    {
      *a3 = *((_QWORD *)InterfaceByIndex + 2);
      IppInspectDereferenceInterface((void *)InterfaceByIndex);
      return v6;
    }
    v6 = WfpReportAppErrorAsNtStatus(0LL, (int)"IdpGetArrivalIfLuid", -1073741275);
  }
  if ( v6 )
    WfpReportError(v6, (int)"IdpGetArrivalIfLuid");
  return v6;
}
