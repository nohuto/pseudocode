/*
 * XREFs of ??_GCWindowPropStore@@AEAAPEAXI@Z @ 0x180285DE0
 * Callers:
 *     CWindowPropStore_CreateInstance @ 0x180089230 (CWindowPropStore_CreateInstance.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18003DED0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CWindowPropStore *__fastcall CWindowPropStore::`scalar deleting destructor'(CWindowPropStore *this)
{
  *(_QWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 6);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 5);
  operator delete(this);
  return this;
}
