/*
 * XREFs of IPsecAllocateHashObject @ 0x1C024EB00
 * Callers:
 *     IPSecInitAuth @ 0x1C024E598 (IPSecInitAuth.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0176A40 (WfpAllocFromNPagedLookasideList.c)
 */

__int64 __fastcall IPsecAllocateHashObject(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx

  v4 = 24LL * *(unsigned __int8 *)(a1 + 1);
  v5 = WfpAllocFromNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)&(&off_1C0203980)[v4 + 4], a2);
  v6 = v5;
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPsecAllocateHashObject");
  else
    *a3 = *((_DWORD *)&off_1C0203980 + 2 * v4 + 7);
  return v6;
}
