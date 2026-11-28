/*
 * XREFs of ?MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180120F10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180120368 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 */

__int64 __fastcall CPinnedList::MarkAsTombstone(__int64 a1, const ITEMIDLIST *a2, unsigned int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = CPinnedList::InternalModify((struct CPinnedList *)(a1 - 32), a2, 0LL, a3, 1);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1918LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
