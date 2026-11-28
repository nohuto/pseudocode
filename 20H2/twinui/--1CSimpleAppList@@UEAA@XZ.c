/*
 * XREFs of ??1CSimpleAppList@@UEAA@XZ @ 0x18027AE24
 * Callers:
 *     ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x18027AF10 (--_ECSimpleAppList@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@CAppListHelper@@QEAAXXZ @ 0x18027B2C0 (-Destroy@CAppListHelper@@QEAAXXZ.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x18027B818 (-Release@CAppListHelper@@QEAAKXZ.c)
 */

void __fastcall CSimpleAppList::~CSimpleAppList(CSimpleAppList *this)
{
  ULONG v2; // ecx
  CAppListHelper *v3; // rcx
  CAppListHelper *v4; // rcx

  *(_QWORD *)this = &CSimpleAppList::`vftable';
  v2 = *((_DWORD *)this + 54);
  if ( v2 )
    SHChangeNotifyDeregister(v2);
  v3 = (CAppListHelper *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    CAppListHelper::Destroy(v3);
    v4 = (CAppListHelper *)*((_QWORD *)this + 25);
    *((_QWORD *)this + 25) = 0LL;
    if ( v4 )
      CAppListHelper::Release(v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  DirectUI::ItemList::~ItemList(this);
}
