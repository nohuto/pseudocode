/*
 * XREFs of ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18003B5C8
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180001840 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     _lambda_d4681cdaa059e178347204ee6d70787c_::operator() @ 0x18003C244 (_lambda_d4681cdaa059e178347204ee6d70787c_--operator().c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18007DFE0 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     _lambda_b1777a34e638ba0aa3ce977aef425850_::operator() @ 0x180081718 (_lambda_b1777a34e638ba0aa3ce977aef425850_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

PVOID __fastcall State::Allocate<unsigned short>(unsigned __int64 a1)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( is_mul_ok(a1, 2uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)2uLL) >> 64, 2 * a1);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x17,
    (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateHeap.hpp",
    (const char *)0x80070216LL,
    v2);
  return 0LL;
}
