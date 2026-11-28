/*
 * XREFs of ??1CIconListControl@@EEAA@XZ @ 0x180022B0C
 * Callers:
 *     ??_GCIconListControl@@EEAAPEAXI@Z @ 0x180022AD0 (--_GCIconListControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180022444 (ImageList_Destroy.c)
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180022FF8 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CIconListControl::~CIconListControl(CIconListControl *this)
{
  struct _DPA *v2; // rcx
  struct _IMAGELIST *v3; // rcx

  *(_QWORD *)this = &CIconListControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIconListControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CIconListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CIconListControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CIconListControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CIconListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CIconListControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = &CIconListControl::`vftable';
  CIconListControl::_ClearValues(this);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((char *)this + 368);
  CoTaskMemFree(*((LPVOID *)this + 45));
  v2 = (struct _DPA *)*((_QWORD *)this + 44);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 44) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 44) = 0LL;
  }
  v3 = (struct _IMAGELIST *)*((_QWORD *)this + 43);
  if ( v3 )
    ImageList_Destroy(v3);
  CPropertyControlBase::~CPropertyControlBase(this);
}
