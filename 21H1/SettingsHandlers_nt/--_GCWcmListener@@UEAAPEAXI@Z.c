/*
 * XREFs of ??_GCWcmListener@@UEAAPEAXI@Z @ 0x1801ECCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA@XZ @ 0x1801F0A74 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator@U-$.c)
 */

CWcmListener *__fastcall CWcmListener::`scalar deleting destructor'(CWcmListener *this, char a2)
{
  _QWORD **v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  _QWORD **v8; // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rbx

  *(_QWORD *)this = &CWcmListener::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  CloseHandle(*((HANDLE *)this + 27));
  v4 = (_QWORD **)*((_QWORD *)this + 25);
  v5 = *v4;
  *v4 = v4;
  *(_QWORD *)(*((_QWORD *)this + 25) + 8LL) = *((_QWORD *)this + 25);
  *((_QWORD *)this + 26) = 0LL;
  v6 = (_QWORD *)*((_QWORD *)this + 25);
  if ( v5 != v6 )
  {
    do
    {
      v7 = (_QWORD *)*v5;
      operator delete(v5);
      v6 = (_QWORD *)*((_QWORD *)this + 25);
      v5 = v7;
    }
    while ( v7 != v6 );
  }
  operator delete(v6);
  std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::~_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>((char *)this + 184);
  v8 = (_QWORD **)*((_QWORD *)this + 15);
  v9 = *v8;
  *v8 = v8;
  *(_QWORD *)(*((_QWORD *)this + 15) + 8LL) = *((_QWORD *)this + 15);
  *((_QWORD *)this + 16) = 0LL;
  v10 = (_QWORD *)*((_QWORD *)this + 15);
  if ( v9 != v10 )
  {
    do
    {
      v11 = (_QWORD *)*v9;
      operator delete(v9);
      v10 = (_QWORD *)*((_QWORD *)this + 15);
      v9 = v11;
    }
    while ( v11 != v10 );
  }
  operator delete(v10);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
