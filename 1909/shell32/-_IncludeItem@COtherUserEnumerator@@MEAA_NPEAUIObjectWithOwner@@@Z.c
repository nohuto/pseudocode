/*
 * XREFs of ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x180335A70
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Search @ 0x1800EC9B0 (DPA_Search.c)
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x1803343F8 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 *     ?_EnsureDPA@COtherUserEnumerator@@AEAAJXZ @ 0x180335104 (-_EnsureDPA@COtherUserEnumerator@@AEAAJXZ.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18035E9DC (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 */

bool __fastcall COtherUserEnumerator::_IncludeItem(HDPA *this, struct IUnknown *a2)
{
  bool v4; // bl
  void *pFind; // [rsp+50h] [rbp+18h] BYREF

  v4 = 1;
  if ( (int)COtherUserEnumerator::_EnsureDPA((COtherUserEnumerator *)this) >= 0
    && IUnknown_GetOwnerDisplayName(a2, (unsigned __int16 **)&pFind) >= 0 )
  {
    v4 = DPA_Search(this[6], pFind, 0, (PFNDACOMPARE)COtherUserEnumerator::s_CompareUsers, 0LL, 1u) == -1
      && CDiscretionaryShareHelper::HasSharedItemsForCurrentUser((CDiscretionaryShareHelper *)(this + 7), a2);
    CoTaskMemFree(pFind);
  }
  return v4;
}
