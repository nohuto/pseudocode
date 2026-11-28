/*
 * XREFs of ??0CExtractConstIcon@@QAE@XZ @ 0x69CB144A
 * Callers:
 *     _CExtractConstIcon_CreateInstance@12 @ 0x69CB1A90 (_CExtractConstIcon_CreateInstance@12.c)
 * Callees:
 *     ??0ISyncProviderChangeNotify@@QAE@XZ @ 0x69CB14A8 (--0ISyncProviderChangeNotify@@QAE@XZ.c)
 */

CExtractConstIcon *__thiscall CExtractConstIcon::CExtractConstIcon(CExtractConstIcon *this)
{
  ISyncProviderChangeNotify::ISyncProviderChangeNotify((CExtractConstIcon *)((char *)this + 16));
  *((_DWORD *)this + 269) = 0;
  *((_DWORD *)this + 270) = 0;
  *(_DWORD *)this = &CExtractConstIcon::`vftable'{for `IExtractIconW'};
  *((_DWORD *)this + 1) = &CExtractConstIcon::`vftable'{for `IInitializeWithItem'};
  *((_DWORD *)this + 2) = &CExtractConstIcon::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 3) = &CExtractConstIcon::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 4) = &CExtractConstIcon::`vftable'{for `IOplockConsumer'};
  *((_DWORD *)this + 5) = &CExtractConstIcon::`vftable'{for `IDefaultExtractIconInit'};
  *((_DWORD *)this + 6) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 1084));
  return this;
}
