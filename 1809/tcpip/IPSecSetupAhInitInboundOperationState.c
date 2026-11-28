/*
 * XREFs of IPSecSetupAhInitInboundOperationState @ 0x1C02445AC
 * Callers:
 *     IpSecAhInitInbound @ 0x1C019D9E8 (IpSecAhInitInbound.c)
 * Callees:
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecInitAuth @ 0x1C024A22C (IPSecInitAuth.c)
 */

__int64 __fastcall IPSecSetupAhInitInboundOperationState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 inited; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rbx

  if ( a4 )
  {
    if ( (unsigned __int64)a3 - 12 < a4 )
    {
      inited = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecSetupAhInitInboundOperationState", -1070202875);
      goto LABEL_7;
    }
    v7 = a5;
    v8 = a5 + 304;
    memmove((void *)(a5 + 304), (const void *)(a2 + 12), a4);
  }
  else
  {
    v7 = a5;
    v8 = a5 + 304;
  }
  v9 = *(_DWORD *)v7 & 0x200;
  *(_QWORD *)(v7 + 280) = a1;
  inited = IPSecInitAuth(a1, 0LL, v7 + 256, v8, v9);
LABEL_7:
  v10 = inited;
  if ( inited )
    WfpReportErrorIPSec(inited, "IPSecSetupAhInitInboundOperationState");
  return v10;
}
