/*
 * XREFs of ??_ECApplicationAssociationRegistration@@EAEPAXI@Z @ 0x69970EB0
 * Callers:
 *     ?CreateInstance@CApplicationAssociationRegistration@@SGJABU_GUID@@PAPAX@Z @ 0x69923004 (-CreateInstance@CApplicationAssociationRegistration@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CApplicationAssociationRegistration *__thiscall CApplicationAssociationRegistration::`vector deleting destructor'(
        CApplicationAssociationRegistration *this,
        char a2)
{
  *(_DWORD *)this = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
  *((_DWORD *)this + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
  *((_DWORD *)this + 2) = &CApplicationAssociationRegistration::`vftable'{for `ISetAppAsDefaultBrowser'};
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
