/*
 * XREFs of WfpAleCopyPeerTargetName @ 0x1C00A4B74
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00A4978 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0161228 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x1C0161544 (WfpAleExtractPeerNameFromFilter.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0199EF8 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleFreePeerTargetName @ 0x1C0082EC8 (WfpAleFreePeerTargetName.c)
 *     WfpAlepCopyByteBlob @ 0x1C00A4C58 (WfpAlepCopyByteBlob.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetName(
        __int64 (__fastcall *a1)(__int64, __int64, __int64, _QWORD),
        _DWORD *a2,
        _DWORD *a3,
        char a4,
        char a5,
        _QWORD *a6)
{
  int v6; // ebp
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  int v14; // r8d
  int v15; // r9d

  v6 = (int)a1;
  v10 = 0LL;
  v11 = (_QWORD *)a1(512LL, 32LL, 1414556737LL, 0LL);
  v13 = v11;
  if ( !v11 )
  {
    v10 = WfpReportSysErrorAsNtStatus(v12, (int)"peerInfoAllocate", -1073741801);
LABEL_7:
    if ( !v10 )
      return v10;
    goto LABEL_10;
  }
  memset(v11, 0, 0x20uLL);
  if ( !*a2
    || (LOBYTE(v15) = a5, LOBYTE(v14) = a4, (v10 = WfpAlepCopyByteBlob(v6, (_DWORD)a2, v14, v15, (__int64)v13)) == 0) )
  {
    if ( !*a3
      || (LOBYTE(v15) = a5,
          LOBYTE(v14) = a4,
          (v10 = WfpAlepCopyByteBlob(v6, (_DWORD)a3, v14, v15, (__int64)(v13 + 2))) == 0) )
    {
      *a6 = v13;
      goto LABEL_7;
    }
  }
LABEL_10:
  WfpAleFreePeerTargetName(v13);
  if ( v10 )
    WfpReportError(v10, (int)"WfpAleCopyPeerTargetName");
  return v10;
}
