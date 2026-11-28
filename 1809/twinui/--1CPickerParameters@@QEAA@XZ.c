/*
 * XREFs of ??1CPickerParameters@@QEAA@XZ @ 0x18031DE84
 * Callers:
 *     _CFilePicker::CFilePicker_::_1_::dtor$1 @ 0x18031D760 (_CFilePicker--CFilePicker_--_1_--dtor$1.c)
 *     __lambda_6ba023572f58905b1e4daa24d8329100_::operator()_::_1_::dtor$0 @ 0x18031E17C (__lambda_6ba023572f58905b1e4daa24d8329100_--operator()_--_1_--dtor$0.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803CEBF0 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x18031EDC0 (-Clear@CPickerParameters@@QEAAXXZ.c)
 */

void __fastcall CPickerParameters::~CPickerParameters(CPickerParameters *this)
{
  CPickerParameters::Clear(this);
}
