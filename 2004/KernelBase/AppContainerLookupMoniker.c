/*
 * XREFs of AppContainerLookupMoniker @ 0x1800424D0
 * Callers:
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x180039474 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 *     AppXLookupMoniker @ 0x1800EE990 (AppXLookupMoniker.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1800422E4 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 */

__int64 __fastcall AppContainerLookupMoniker(void *a1, _QWORD *a2, struct wil::CallContextInfo *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 && a2 )
  {
    v9 = 0;
    v8 = 0LL;
    v4 = AppContainerRegistration::LookupMoniker(a1, (struct Common::StringBuffer *)&v8, a3);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA8,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v4);
      v6 = (void *)*((_QWORD *)&v8 + 1);
    }
    else
    {
      v6 = 0LL;
      *a2 = *((_QWORD *)&v8 + 1);
      v5 = 0;
    }
    if ( v6 )
      Common::GlobalHeap::Free(v6);
  }
  else
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL);
  }
  return v5;
}
