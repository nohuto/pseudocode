/*
 * XREFs of IPsecStartOffloadHeurestics @ 0x1C024CAE0
 * Callers:
 *     IPSecAttemptOffload @ 0x1C024B27C (IPSecAttemptOffload.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     IPsecItomModifyFlagsAtomic @ 0x1C00B60D0 (IPsecItomModifyFlagsAtomic.c)
 *     WfpStartTimer @ 0x1C00B9614 (WfpStartTimer.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPsecAllocateAndFillRebalanceContext @ 0x1C02429DC (IPsecAllocateAndFillRebalanceContext.c)
 */

__int64 __fastcall IPsecStartOffloadHeurestics(__int64 a1)
{
  __int64 v1; // rbx
  signed __int32 *v2; // rsi
  __int64 v3; // r10
  __int64 v4; // rax
  char *v5; // rdi
  __int64 result; // rax
  char *v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v7 = 0LL;
  if ( gIPsecOffloadStatus )
    return v1;
  if ( *(_DWORD *)(a1 + 64) != 2 )
    return v1;
  v2 = (signed __int32 *)(a1 + 192);
  if ( IPsecItomModifyFlagsAtomic((signed __int32 *)(a1 + 192), 2, 1) )
    return v1;
  v4 = IPsecAllocateAndFillRebalanceContext(v3, (void **)&v7);
  v5 = v7;
  v1 = v4;
  if ( v4
    || (result = WfpStartTimer(
                   (__int64)IPSecRebalanceOffloadedSas,
                   1u,
                   (_LIST_ENTRY *)v7,
                   (_LIST_ENTRY *)dword_1C02083C0,
                   (PKTIMER)(v7 + 8)),
        (v1 = result) != 0) )
  {
    if ( v5 )
    {
      v7 = v5;
      WfpNamedPoolFree(0x63527349u, (PVOID *)&v7);
    }
    if ( v1 )
    {
      IPsecItomModifyFlagsAtomic(v2, 2, 0);
      WfpReportErrorIPSec(v1, "IPsecStartOffloadHeurestics");
    }
    return v1;
  }
  return result;
}
