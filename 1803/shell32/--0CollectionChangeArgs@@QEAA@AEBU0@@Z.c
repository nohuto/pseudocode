/*
 * XREFs of ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x180342288
 * Callers:
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803452A8 (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x180347E04 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CollectionChangeArgs *__fastcall CollectionChangeArgs::CollectionChangeArgs(
        CollectionChangeArgs *this,
        const struct CollectionChangeArgs *a2)
{
  __int64 *v4; // rcx

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  v4 = (__int64 *)((char *)this + 16);
  *v4 = *((_QWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 3);
  return this;
}
