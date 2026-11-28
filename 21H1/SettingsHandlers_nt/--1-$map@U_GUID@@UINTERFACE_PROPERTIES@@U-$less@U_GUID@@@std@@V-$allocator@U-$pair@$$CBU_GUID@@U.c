/*
 * XREFs of ??1?$map@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@@std@@QEAA@XZ @ 0x1801ECE0C
 * Callers:
 *     _CWcmListener::CWcmListener_::_1_::dtor$3 @ 0x18025600A (_CWcmListener--CWcmListener_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<_GUID,INTERFACE_PROPERTIES>::~map<_GUID,INTERFACE_PROPERTIES>(__int64 a1)
{
  return std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::~_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>(a1);
}
