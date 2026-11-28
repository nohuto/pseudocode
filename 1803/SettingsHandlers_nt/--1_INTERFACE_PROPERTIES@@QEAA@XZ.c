/*
 * XREFs of ??1_INTERFACE_PROPERTIES@@QEAA@XZ @ 0x18022C5C4
 * Callers:
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$1 @ 0x18022D54A (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$1.c)
 *     _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::dtor$0 @ 0x18022F802 (_CWcmListener--_UpdateNetworkInterfaceMapEntry_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES(_INTERFACE_PROPERTIES *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
}
