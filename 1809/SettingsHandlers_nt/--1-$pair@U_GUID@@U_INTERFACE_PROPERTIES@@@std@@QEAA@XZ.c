/*
 * XREFs of ??1?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@QEAA@XZ @ 0x18022BAE4
 * Callers:
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$4 @ 0x18022CC41 (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<_GUID,_INTERFACE_PROPERTIES>::~pair<_GUID,_INTERFACE_PROPERTIES>(__int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
}
