/*
 * XREFs of ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z @ 0x18014E080
 * Callers:
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18005B4F4 (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CApplicationAssociationRegistration *__fastcall CApplicationAssociationRegistration::`scalar deleting destructor'(
        CApplicationAssociationRegistration *this,
        char a2)
{
  *(_QWORD *)this = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
  *((_QWORD *)this + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
  *((_QWORD *)this + 2) = &CApplicationAssociationRegistration::`vftable'{for `ISetAppAsDefaultBrowser'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
