/*
 * XREFs of ?Release@CItemSidMapping@@QEAAKXZ @ 0x18035ABF0
 * Callers:
 *     ?CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z @ 0x180356BB0 (-CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z.c)
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x18035A430 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x18035DC18 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 * Callees:
 *     ??_GCItemSidMapping@@AEAAPEAXI@Z @ 0x180356554 (--_GCItemSidMapping@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemSidMapping::Release(CItemSidMapping *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CItemSidMapping::`scalar deleting destructor'(this);
  return v1;
}
