/*
 * XREFs of ??1CPickerParameters@@QEAA@XZ @ 0x1802B5258
 * Callers:
 *     __lambda_6ba023572f58905b1e4daa24d8329100_::operator()_::_1_::dtor$0 @ 0x1802B5538 (__lambda_6ba023572f58905b1e4daa24d8329100_--operator()_--_1_--dtor$0.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18036B4E0 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1802B6218 (-Clear@CPickerParameters@@QEAAXXZ.c)
 */

void __fastcall CPickerParameters::~CPickerParameters(CPickerParameters *this)
{
  CPickerParameters::Clear(this);
}
