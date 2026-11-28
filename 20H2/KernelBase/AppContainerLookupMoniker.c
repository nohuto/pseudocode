/*
 * XREFs of AppContainerLookupMoniker @ 0x18000D1D0
 * Callers:
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x18003D148 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 *     AppXLookupMoniker @ 0x180111130 (AppXLookupMoniker.c)
 * Callees:
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000D258 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall AppContainerLookupMoniker(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 && a2 )
  {
    v8 = 0;
    v7 = 0LL;
    v3 = AppContainerRegistration::LookupMoniker(a1, (struct Common::StringBuffer *)&v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA8,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v3,
        v7);
      v5 = (void *)*((_QWORD *)&v7 + 1);
    }
    else
    {
      v5 = 0LL;
      *a2 = *((_QWORD *)&v7 + 1);
      v4 = 0;
    }
    if ( v5 )
      Common::GlobalHeap::Free(v5);
  }
  else
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL,
      v7);
  }
  return v4;
}
