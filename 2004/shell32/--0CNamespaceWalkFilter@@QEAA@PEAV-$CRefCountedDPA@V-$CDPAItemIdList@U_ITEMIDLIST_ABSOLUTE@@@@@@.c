/*
 * XREFs of ??0CNamespaceWalkFilter@@QEAA@PEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180568260
 * Callers:
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180568ED0 (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801B53E0 (--0IPropertyStore@@QEAA@XZ.c)
 */

__int64 __fastcall CNamespaceWalkFilter::CNamespaceWalkFilter(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)a1);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &CNamespaceWalkFilter::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 8) = 1;
  return result;
}
