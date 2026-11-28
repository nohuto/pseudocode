/*
 * XREFs of AppContainerLookupDisplayNameMrtReference @ 0x1800078B0
 * Callers:
 *     AppXLookupDisplayName @ 0x1800E46C0 (AppXLookupDisplayName.c)
 * Callees:
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1800079D0 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180046580 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall AppContainerLookupDisplayNameMrtReference(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  PVOID v6; // rcx
  PVOID v8; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  PVOID P; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL,
      v9);
    return v4;
  }
  v9 = 0LL;
  P = 0LL;
  v11 = 0;
  v3 = AppContainerRegistration::LookupDisplayName(a1, (struct Common::StringBuffer *)&v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 140LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3,
      v9);
    v6 = P;
    goto LABEL_6;
  }
  v8 = P;
  if ( !P )
  {
    v3 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v9, 1u);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 150LL;
      goto LABEL_5;
    }
    v8 = P;
    *(_WORD *)P = 0;
  }
  v6 = 0LL;
  *a2 = v8;
  v4 = 0;
LABEL_6:
  if ( v6 )
    Common::GlobalHeap::Free(v6);
  return v4;
}
