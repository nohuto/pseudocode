/*
 * XREFs of AppContainerLookupDisplayNameMrtReference @ 0x18000ECF0
 * Callers:
 *     AppXLookupDisplayName @ 0x1800E4CB0 (AppXLookupDisplayName.c)
 * Callees:
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000ED90 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001ED80 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerLookupDisplayNameMrtReference(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _WORD *v5; // rax
  void *v6; // rcx
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  _WORD *v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL,
      v9);
    return v4;
  }
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v3 = AppContainerRegistration::LookupDisplayName(a1, (struct Common::StringBuffer *)&v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 115LL;
  }
  else
  {
    v5 = v10;
    if ( v10 )
    {
LABEL_5:
      v6 = 0LL;
      *a2 = v5;
      v4 = 0;
      goto LABEL_6;
    }
    v3 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v9, 1u);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v5 = v10;
      *v10 = 0;
      goto LABEL_5;
    }
    v8 = 125LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v3,
    v9);
  v6 = v10;
LABEL_6:
  if ( v6 )
    Common::GlobalHeap::Free(v6);
  return v4;
}
