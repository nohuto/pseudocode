/*
 * XREFs of ??_ECSaveLocationsTask@@MAEPAXI@Z @ 0x69CA70B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CManageLibraryTaskBase@@MAE@XZ @ 0x69CA6FF9 (--1CManageLibraryTaskBase@@MAE@XZ.c)
 */

CSaveLocationsTask *__thiscall CSaveLocationsTask::`vector deleting destructor'(CSaveLocationsTask *this, char a2)
{
  *(_DWORD *)this = &CSaveLocationsTask::`vftable';
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 7);
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
