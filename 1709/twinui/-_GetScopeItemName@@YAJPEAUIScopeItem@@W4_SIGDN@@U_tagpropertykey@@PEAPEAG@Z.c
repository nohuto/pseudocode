/*
 * XREFs of ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1801B60D0
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801B5684 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetScopeItemName(IScopeItem *psci, _SIGDN keyDisplay, _tagpropertykey *ppszName, wchar_t **a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rax
  IShellItem2 *psi; // [rsp+20h] [rbp-58h] BYREF
  unsigned int sfgaof; // [rsp+28h] [rbp-50h] BYREF
  tagPROPVARIANT propvar; // [rsp+30h] [rbp-48h] BYREF

  v7 = psci->GetDisplayName(psci, a4);
  if ( v7 < 0 )
  {
    v7 = psci->GetShellItem(psci, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&psi);
    if ( v7 >= 0 )
    {
      if ( !ppszName->pid )
      {
        v8 = *(_QWORD *)&ppszName->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
        if ( *(_QWORD *)&ppszName->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
          v8 = *(_QWORD *)ppszName->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
        if ( !v8 )
          goto LABEL_12;
      }
      if ( psi->GetProperty(psi, ppszName, &propvar) < 0
        || (!propvar.vt ? (v7 = -2147467259) : (v7 = PropVariantToStringAlloc(&propvar, a4)),
            PropVariantClear(&propvar),
            v7 < 0) )
      {
LABEL_12:
        v7 = psi->GetAttributes(psi, 0x40000000u, &sfgaof);
        if ( v7 >= 0 )
          v7 = psi->GetDisplayName(psi, SIGDN_NORMALDISPLAY, a4);
      }
      psi->Release(psi);
    }
  }
  return (unsigned int)v7;
}
