/*
 * XREFs of ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180093EE4
 * Callers:
 *     SHCreateAssociationRegistration @ 0x180093E70 (SHCreateAssociationRegistration.c)
 *     CApplicationAssociationRegistration_CreateInstance @ 0x180093ED0 (CApplicationAssociationRegistration_CreateInstance.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803BC188 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803BC608 (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 *     ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x180403ED0 (-_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z @ 0x1801A2390 (--_GCApplicationAssociationRegistration@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::CreateInstance(IID *riid, void **ppv)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 6) = 1;
    *(_QWORD *)v4 = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
    *((_QWORD *)v4 + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
    *((_QWORD *)v4 + 2) = &CApplicationAssociationRegistration::`vftable'{for `ISetAppAsDefaultBrowser'};
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch((void *)v5, &`CApplicationAssociationRegistration::QueryInterface'::`2'::qit, riid, ppv);
    if ( _InterlockedExchangeAdd(v5 + 6, 0xFFFFFFFF) == 1 )
      CApplicationAssociationRegistration::`scalar deleting destructor'((CApplicationAssociationRegistration *)v5, 1u);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
