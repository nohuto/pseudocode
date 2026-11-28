/*
 * XREFs of ??1_INTERFACE_PROPERTIES@@QEAA@XZ @ 0x1801FE6AC
 * Callers:
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$1 @ 0x1801FF6B5 (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$1.c)
 *     _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::dtor$0 @ 0x180201A8F (_CWcmListener--_UpdateNetworkInterfaceMapEntry_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES(_INTERFACE_PROPERTIES *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
}
