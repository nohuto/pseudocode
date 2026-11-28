/*
 * XREFs of ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x1804231C8
 * Callers:
 *     ??1CFSTransfer@@EEAA@XZ @ 0x18041CF50 (--1CFSTransfer@@EEAA@XZ.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x18041E070 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18041E560 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180420600 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180420A00 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180420F50 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180421420 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CFSTransfer::_ClearTransferInfo(CFSTransfer *this)
{
  void *v2; // rcx
  void *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx

  *(_QWORD *)((char *)this + 148) = 0LL;
  *(_QWORD *)((char *)this + 140) = 0LL;
  *((_BYTE *)this + 208) = 0;
  *((_DWORD *)this + 39) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 22);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 28);
  CoTaskMemFree(*((LPVOID *)this + 29));
  v2 = (void *)*((_QWORD *)this + 23);
  *((_QWORD *)this + 29) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 30);
  *((_QWORD *)this + 23) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 30) = 0LL;
  *((_BYTE *)this + 92) = 0;
  *((_BYTE *)this + 136) = 0;
  v4 = (char *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = (char *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
}
