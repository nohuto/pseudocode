/*
 * XREFs of CApplicationAssociationRegistration_CreateInstance @ 0x18009DF30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z @ 0x18028CBE0 (--_GCApplicationAssociationRegistration@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 6) = 1;
    *(_QWORD *)v5 = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
    *((_QWORD *)v5 + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
    *((_QWORD *)v5 + 2) = &CApplicationAssociationRegistration::`vftable'{for `ISetAppAsDefaultBrowser'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch((void *)v6, &`CApplicationAssociationRegistration::QueryInterface'::`2'::qit, a2, a3);
    if ( _InterlockedExchangeAdd(v6 + 6, 0xFFFFFFFF) == 1 )
      CApplicationAssociationRegistration::`scalar deleting destructor'((CApplicationAssociationRegistration *)v6, 1u);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
