/*
 * XREFs of ??_ECTransferFallback@@UEAAPEAXI@Z @ 0x180278D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CTransferFallback *__fastcall CTransferFallback::`vector deleting destructor'(CTransferFallback *this, char a2)
{
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
