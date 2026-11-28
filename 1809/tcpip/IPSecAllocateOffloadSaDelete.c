/*
 * XREFs of IPSecAllocateOffloadSaDelete @ 0x1C024B170
 * Callers:
 *     IPSecUnplumbSa @ 0x1C024C52C (IPSecUnplumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecAllocateOffloadSaDelete(char a1, int a2, void **a3, void **a4)
{
  SIZE_T v6; // rbx
  __int64 v7; // rdi

  if ( a2 == 1 )
    v6 = a1 != 0 ? 16LL : 8LL;
  else
    v6 = 24LL;
  v7 = WfpPoolAllocNonPaged(v6, 0x446F7449u, a4);
  if ( v7 || (memset(*a4, 0, v6), (v7 = WfpPoolAllocNonPaged(0x28uLL, 0x436F7449u, a3)) != 0) )
    WfpReportErrorIPSec(v7, "IPSecAllocateOffloadSaDelete");
  else
    memset(*a3, 0, 0x28uLL);
  return v7;
}
