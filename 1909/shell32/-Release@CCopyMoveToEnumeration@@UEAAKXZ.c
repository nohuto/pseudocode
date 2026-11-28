/*
 * XREFs of ?Release@CCopyMoveToEnumeration@@UEAAKXZ @ 0x180499780
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x18049820C (-CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::Release(CCopyMoveToEnumeration *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 4);
    operator delete(this);
  }
  return v2;
}
