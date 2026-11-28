/*
 * XREFs of ??1CExtractConstIcon@@AAE@XZ @ 0x69CB14B6
 * Callers:
 *     ?Release@CExtractConstIcon@@UAGKXZ @ 0x69CB1820 (-Release@CExtractConstIcon@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

void __thiscall CExtractConstIcon::~CExtractConstIcon(CExtractConstIcon *this)
{
  void *v2; // [esp-4h] [ebp-8h]

  v2 = (void *)*((_DWORD *)this + 269);
  *(_DWORD *)this = &CExtractConstIcon::`vftable'{for `IExtractIconW'};
  *((_DWORD *)this + 1) = &CExtractConstIcon::`vftable'{for `IInitializeWithItem'};
  *((_DWORD *)this + 2) = &CExtractConstIcon::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 3) = &CExtractConstIcon::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 4) = &CExtractConstIcon::`vftable'{for `IOplockConsumer'};
  *((_DWORD *)this + 5) = &CExtractConstIcon::`vftable'{for `IDefaultExtractIconInit'};
  CoTaskMemFree(v2);
  SafeRelease<IUnknown>((ElementWrapper **)this + 270);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 1084));
}
