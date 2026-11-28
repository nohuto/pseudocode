/*
 * XREFs of AppContainerLookupDisplayNameMrtReference @ 0x1800020D0
 * Callers:
 *     AppXLookupDisplayName @ 0x1800D2380 (AppXLookupDisplayName.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180040440 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180066860 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 */

__int64 __fastcall AppContainerLookupDisplayNameMrtReference(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  PVOID v6; // rcx
  PVOID v8; // rax
  int v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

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
  v11 = 0LL;
  P = 0LL;
  v13 = 0;
  v3 = AppContainerRegistration::LookupStringValue(0LL, a1, L"DisplayName", 0x1FFu, (struct Common::StringBuffer *)&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 115LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3,
      v10);
    v6 = P;
    goto LABEL_6;
  }
  v8 = P;
  if ( !P )
  {
    v3 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v11, 1u);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 125LL;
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
