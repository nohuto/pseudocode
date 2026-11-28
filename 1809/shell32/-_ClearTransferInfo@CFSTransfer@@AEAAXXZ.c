/*
 * XREFs of ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180424AA8
 * Callers:
 *     ??1CFSTransfer@@EEAA@XZ @ 0x18041EA5C (--1CFSTransfer@@EEAA@XZ.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x18041FAE0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18041FF90 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180421FA0 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1804223A0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804228E0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180422DF0 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CFSTransfer::_ClearTransferInfo(CFSTransfer *this)
{
  void *v2; // rcx
  void *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx

  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_BYTE *)this + 240) = 0;
  *((_DWORD *)this + 46) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 26);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 32);
  CoTaskMemFree(*((LPVOID *)this + 33));
  v2 = (void *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 33) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 27) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 34) = 0LL;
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
