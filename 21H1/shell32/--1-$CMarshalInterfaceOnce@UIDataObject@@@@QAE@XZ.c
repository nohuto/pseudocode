/*
 * XREFs of ??1?$CMarshalInterfaceOnce@UIDataObject@@@@QAE@XZ @ 0x69A27E71
 * Callers:
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YGJPAPAUIConflictDialogDataResponse@@@Z @ 0x69C30516 (-ConflictDialogData_CreateInstanceOnNewSTAThread@@YGJPAPAUIConflictDialogDataResponse@@@Z.c)
 *     ??0CCopyThread@@QAE@PAUIUnknown@@PBGPAUIDataObject@@K1@Z @ 0x69C5BB54 (--0CCopyThread@@QAE@PAUIUnknown@@PBGPAUIDataObject@@K1@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall CMarshalInterfaceOnce<IDataObject>::~CMarshalInterfaceOnce<IDataObject>(int *this)
{
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this);
}
