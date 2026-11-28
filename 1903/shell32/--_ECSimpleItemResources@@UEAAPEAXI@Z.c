/*
 * XREFs of ??_ECSimpleItemResources@@UEAAPEAXI@Z @ 0x180279520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CSimpleItemResources *__fastcall CSimpleItemResources::`vector deleting destructor'(
        CSimpleItemResources *this,
        char a2)
{
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
