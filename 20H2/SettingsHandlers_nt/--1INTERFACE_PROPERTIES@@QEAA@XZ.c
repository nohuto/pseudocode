/*
 * XREFs of ??1INTERFACE_PROPERTIES@@QEAA@XZ @ 0x1801F1598
 * Callers:
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$1 @ 0x18025A32B (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$1.c)
 *     _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::dtor$0 @ 0x18025A3E8 (_CWcmListener--_UpdateNetworkInterfaceMapEntry_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall INTERFACE_PROPERTIES::~INTERFACE_PROPERTIES(INTERFACE_PROPERTIES *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
}
