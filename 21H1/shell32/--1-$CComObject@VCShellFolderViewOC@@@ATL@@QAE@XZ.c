/*
 * XREFs of ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QAE@XZ @ 0x69C7D54E
 * Callers:
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z @ 0x69C7D872 (--_G-$CComObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall ATL::CComObject<CShellFolderViewOC>::~CComObject<CShellFolderViewOC>(CShellFolderViewOC *this)
{
  *(_DWORD *)this = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>'};
  *((_DWORD *)this + 1) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IProvideClassInfo2Impl<&_GUID const CLSID_ShellFolderView,0,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>'};
  *((_DWORD *)this + 2) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IObjectSafetyImpl<CShellFolderViewOC,1>'};
  *((_DWORD *)this + 4) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IConnectionPointContainerImpl<CShellFolderViewOC>'};
  *((_DWORD *)this + 5) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>'};
  *((_DWORD *)this + 8) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::CComControlBase'};
  *((_DWORD *)this + 26) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>'};
  *((_DWORD *)this + 34) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `IPersistStreamInit'};
  *((_DWORD *)this + 35) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 36) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleControlImpl<CShellFolderViewOC>'};
  *((_DWORD *)this + 37) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleObjectImpl<CShellFolderViewOC>'};
  *((_DWORD *)this + 38) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>'};
  *((_DWORD *)this + 39) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleInPlaceObjectWindowlessImpl<CShellFolderViewOC>'};
  *((_DWORD *)this + 40) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ICommDlgBrowser'};
  *((_DWORD *)this + 41) = 1;
  _InterlockedDecrement(&dword_69D45354);
  CShellFolderViewOC::~CShellFolderViewOC(this);
}
