/*
 * XREFs of ?ShouldProceedWithOperation@@YAHJ@Z @ 0x180421C80
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x18025B354 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x18041E070 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18041E560 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180420390 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180420A00 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180420F50 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180421420 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z @ 0x1804232BC (-_CopyProgressCallback@CFSTransfer@@AEAA-AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x180426D1C (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ShouldProceedWithOperation(int a1)
{
  unsigned int v1; // ecx
  int v2; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( a1 > -1 )
  {
    v1 = a1 - 2555909;
    if ( v1 > 9 )
      return 1;
    v2 = 577;
    if ( !_bittest(&v2, v1) )
      return 1;
  }
  return result;
}
