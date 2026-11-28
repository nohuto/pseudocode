/*
 * XREFs of ?Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z @ 0x180281D10
 * Callers:
 *     ?Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z @ 0x180281D48 (-Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z @ 0x180281F74 (-SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B0F10 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 */

HRESULT __fastcall CPropertyStoreUndoUnit::Initialize(CPropertyStoreUndoUnit *this, int a2)
{
  void **v2; // rbx

  v2 = (void **)((char *)this + 56);
  *((_DWORD *)this + 12) = a2;
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((_QWORD *)this + 7);
  return PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v2);
}
