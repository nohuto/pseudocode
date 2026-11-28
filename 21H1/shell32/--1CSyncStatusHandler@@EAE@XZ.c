/*
 * XREFs of ??1CSyncStatusHandler@@EAE@XZ @ 0x698EC6FE
 * Callers:
 *     ??_GCSyncStatusHandler@@EAEPAXI@Z @ 0x698EC6D0 (--_GCSyncStatusHandler@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CSyncStatusHandler::~CSyncStatusHandler(CSyncStatusHandler *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 5) == 0;
  *(_DWORD *)this = &CSyncStatusHandler::`vftable'{for `IPropertyStore'};
  *((_DWORD *)this + 1) = &CSyncStatusHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem>'};
  if ( !v2 )
    CoTaskMemFree(*((LPVOID *)this + 5));
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
}
