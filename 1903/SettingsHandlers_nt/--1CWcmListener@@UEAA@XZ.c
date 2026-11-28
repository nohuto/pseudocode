/*
 * XREFs of ??1CWcmListener@@UEAA@XZ @ 0x1801FD740
 * Callers:
 *     ??_GCWcmListener@@UEAAPEAXI@Z @ 0x1801FD9E0 (--_GCWcmListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?clear@?$list@JV?$allocator@J@std@@@std@@QEAAXXZ @ 0x18002A430 (-clear@-$list@JV-$allocator@J@std@@@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@0@Z @ 0x180200FCC (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocato.c)
 */

void __fastcall CWcmListener::~CWcmListener(CWcmListener *this)
{
  char v2; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &CWcmListener::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  CloseHandle(*((HANDLE *)this + 27));
  std::list<long>::clear((__int64)this + 200);
  operator delete(*((void **)this + 25));
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::erase(
    (char *)this + 184,
    &v2,
    **((_QWORD **)this + 23),
    *((_QWORD *)this + 23),
    -2LL);
  operator delete(*((void **)this + 23));
  std::list<long>::clear((__int64)this + 120);
  operator delete(*((void **)this + 15));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
