/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@UEAAKXZ @ 0x1805208D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>::Release(void *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)lpMem + 1);
    CZeroInitNew::operator delete(lpMem);
  }
  return v2;
}
