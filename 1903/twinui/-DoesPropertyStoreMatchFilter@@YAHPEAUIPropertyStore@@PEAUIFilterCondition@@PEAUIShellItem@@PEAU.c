/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x1803157FC
 * Callers:
 *     ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x180315700 (-DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180318130 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchFilter(
        IPropertyStore *pps,
        IFilterCondition *pfc,
        IShellItem *psi,
        IPropertyInfoProvider *a4,
        ICondition *pc)
{
  IFilterCondition_vtbl *v5; // rax
  unsigned int v8; // ebx
  IFilterCondition_vtbl *v10; // rax
  int v11; // eax
  CONDITIONEVALPROPS *v12; // r8
  unsigned __int8 v13; // cl
  int DoesItemMatchCondition; // eax
  unsigned int v15; // ecx
  CONDITIONEVALINFO ci; // [rsp+20h] [rbp-50h] BYREF
  int v18; // [rsp+98h] [rbp+28h] BYREF
  IPropertyInfoProvider *fMatch; // [rsp+A8h] [rbp+38h] BYREF

  fMatch = a4;
  v5 = pfc->__vftable;
  v8 = 0;
  LODWORD(fMatch) = 0;
  if ( v5->GetCondition(pfc, &pc) >= 0 )
  {
    v10 = pfc->__vftable;
    ci.fForceFormat = 0;
    memset(&ci.fShouldSearchGrepFullText, 0, 24);
    v11 = v10->GetTypeFlags(pfc, (FC_FLAGS *)&v18);
    v13 = v18;
    ci.pps = pps;
    ci.ppip = 0LL;
    if ( v11 < 0 )
      v13 = 0;
    ci.psi = psi;
    ci.pqc = 0LL;
    ci.fFormat = (v13 >> 1) & 1;
    ci.pc = pc;
    DoesItemMatchCondition = GrepDoesItemMatchCondition(&ci, (int *)&fMatch, v12);
    v15 = (unsigned int)fMatch;
    if ( DoesItemMatchCondition < 0 )
      v15 = 0;
    v8 = v15;
    pc->Release(pc);
  }
  return v8;
}
