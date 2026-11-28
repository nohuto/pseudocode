/*
 * XREFs of ??0?$CComContainedObject@VCShellFolderViewOC@@@ATL@@QAE@PAX@Z @ 0x69C7D26C
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69C7ED00 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@.c)
 * Callees:
 *     ??0CShellFolderViewOC@@IAE@XZ @ 0x69C7D38C (--0CShellFolderViewOC@@IAE@XZ.c)
 */

CShellFolderViewOC *__thiscall ATL::CComContainedObject<CShellFolderViewOC>::CComContainedObject<CShellFolderViewOC>(
        CShellFolderViewOC *this,
        int a2)
{
  CShellFolderViewOC *result; // eax

  CShellFolderViewOC::CShellFolderViewOC(this);
  *((_DWORD *)this + 41) = a2;
  result = this;
  *(_DWORD *)this = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>'};
  *((_DWORD *)this + 1) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IProvideClassInfo2Impl<&_GUID const CLSID_ShellFolderView,0,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>'};
  *((_DWORD *)this + 2) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IObjectSafetyImpl<CShellFolderViewOC,1>'};
  *((_DWORD *)this + 4) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IConnectionPointContainerImpl<CShellFolderViewOC>'};
  *((_DWORD *)this + 5) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>'};
  *((_DWORD *)this + 8) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::CComControlBase'};
  *((_DWORD *)this + 26) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>'};
  *((_DWORD *)this + 34) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `IPersistStreamInit'};
  *((_DWORD *)this + 35) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 36) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleControlImpl<CShellFolderViewOC>'};
  *((_DWORD *)this + 37) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleObjectImpl<CShellFolderViewOC>'};
  *((_DWORD *)this + 38) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>'};
  *((_DWORD *)this + 39) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleInPlaceObjectWindowlessImpl<CShellFolderViewOC>'};
  *((_DWORD *)this + 40) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ICommDlgBrowser'};
  return result;
}
