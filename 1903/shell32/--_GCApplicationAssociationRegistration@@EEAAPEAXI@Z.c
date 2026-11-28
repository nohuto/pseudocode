/*
 * XREFs of ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z @ 0x1801A2390
 * Callers:
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180093EE4 (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CApplicationAssociationRegistration *__fastcall CApplicationAssociationRegistration::`scalar deleting destructor'(
        CApplicationAssociationRegistration *this,
        char a2)
{
  *(_QWORD *)this = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
  *((_QWORD *)this + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
  *((_QWORD *)this + 2) = &CApplicationAssociationRegistration::`vftable'{for `ISetAppAsDefaultBrowser'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
