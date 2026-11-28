/*
 * XREFs of ?Destruct@PINENTRY@@QEAAXXZ @ 0x180288564
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1800EC100 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?DestroyCallback@PINENTRY@@SAHPEAV1@PEAX@Z @ 0x180288550 (-DestroyCallback@PINENTRY@@SAHPEAV1@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PINENTRY::Destruct(PINENTRY *this)
{
  CoTaskMemFree(*(LPVOID *)this);
  *((_DWORD *)this + 6) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
