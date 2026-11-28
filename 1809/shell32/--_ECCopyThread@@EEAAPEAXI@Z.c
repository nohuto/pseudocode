/*
 * XREFs of ??_ECCopyThread@@EEAAPEAXI@Z @ 0x18047A5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800E494C (-RevokeFromGIT@@YAXK@Z.c)
 */

CCopyThread *__fastcall CCopyThread::`vector deleting destructor'(CCopyThread *this, char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &CCopyThread::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  RevokeFromGIT(*((_DWORD *)this + 14));
  LocalFree(*((HLOCAL *)this + 3));
  v4 = (void *)*((_QWORD *)this + 16);
  if ( v4 )
    CoTaskMemFree(v4);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
