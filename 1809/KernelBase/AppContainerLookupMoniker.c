/*
 * XREFs of AppContainerLookupMoniker @ 0x1800458D0
 * Callers:
 *     _lambda_7963fd5ab6aafe23cd7593b108ee510d_::operator() @ 0x18001DADC (_lambda_7963fd5ab6aafe23cd7593b108ee510d_--operator().c)
 *     AppXLookupMoniker @ 0x1800E4D40 (AppXLookupMoniker.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180045960 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerLookupMoniker(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 && a2 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0;
    v3 = AppContainerRegistration::LookupMoniker(a1, (struct Common::StringBuffer *)&v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v3,
        v7);
      v5 = v8;
    }
    else
    {
      v5 = 0LL;
      *a2 = v8;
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
      (void *)0x8E,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL,
      v7);
  }
  return v4;
}
