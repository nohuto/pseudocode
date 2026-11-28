/*
 * XREFs of WfpAleCopyPeerTargetName @ 0x1C004EA44
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C004E848 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0134300 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x1C01344D0 (WfpAleExtractPeerNameFromFilter.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017FB9C (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     WfpAleFreePeerTargetName @ 0x1C0003944 (WfpAleFreePeerTargetName.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAlepCopyByteBlob @ 0x1C004EB24 (WfpAlepCopyByteBlob.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetName(
        __int64 (__fastcall *a1)(__int64, __int64, __int64, _QWORD),
        _DWORD *a2,
        _DWORD *a3,
        char a4,
        char a5,
        __int64 *a6)
{
  int v6; // r14d
  __int64 v10; // rbx
  _OWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // rdi

  v6 = (int)a1;
  v10 = 0LL;
  v11 = (_OWORD *)a1(512LL, 32LL, 1414556737LL, 0LL);
  v15 = (__int64)v11;
  if ( !v11 )
  {
    v10 = WfpReportSysErrorAsNtStatus(v12, "peerInfoAllocate", 3221225495LL);
LABEL_7:
    if ( !v10 )
      return v10;
    goto LABEL_10;
  }
  *v11 = 0LL;
  v11[1] = 0LL;
  if ( !*a2
    || (LOBYTE(v14) = a5, LOBYTE(v13) = a4, (v10 = WfpAlepCopyByteBlob(v6, (_DWORD)a2, v13, v14, (__int64)v11)) == 0) )
  {
    if ( !*a3
      || (LOBYTE(v14) = a5, LOBYTE(v13) = a4, (v10 = WfpAlepCopyByteBlob(v6, (_DWORD)a3, v13, v14, v15 + 16)) == 0) )
    {
      *a6 = v15;
      goto LABEL_7;
    }
  }
LABEL_10:
  WfpAleFreePeerTargetName(v15);
  if ( v10 )
    WfpReportError(v10, (int)"WfpAleCopyPeerTargetName");
  return v10;
}
