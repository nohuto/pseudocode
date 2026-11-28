/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x18028EA84
 * Callers:
 *     ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x18028E990 (-DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180291078 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchFilter(
        struct IPropertyStore *a1,
        struct IFilterCondition *a2,
        struct IShellItem *a3,
        struct IPropertyInfoProvider *a4,
        struct IQueryContinue *a5)
{
  __int64 v5; // rax
  unsigned int v8; // ebx
  int v10; // eax
  struct tagCONDITIONEVALPROPS *v11; // r8
  unsigned __int8 v12; // cl
  int DoesItemMatchCondition; // eax
  unsigned int v14; // ecx
  _QWORD v16[2]; // [rsp+20h] [rbp-50h] BYREF
  int v17; // [rsp+30h] [rbp-40h]
  __int64 v18; // [rsp+38h] [rbp-38h]
  struct IShellItem *v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  int v21; // [rsp+98h] [rbp+28h] BYREF
  struct IPropertyInfoProvider *v22; // [rsp+A8h] [rbp+38h] BYREF

  v22 = a4;
  v5 = *(_QWORD *)a2;
  v8 = 0;
  LODWORD(v22) = 0;
  if ( (*(int (__fastcall **)(struct IFilterCondition *, struct IQueryContinue **))(v5 + 88))(a2, &a5) >= 0 )
  {
    memset_0(v16, 0, 0x48uLL);
    v10 = (*(__int64 (__fastcall **)(struct IFilterCondition *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v21);
    v12 = v21;
    v16[0] = a1;
    v18 = 0LL;
    if ( v10 < 0 )
      v12 = 0;
    v19 = a3;
    v20 = 0LL;
    v17 = (v12 >> 1) & 1;
    v16[1] = a5;
    DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct tagCONDITIONEVALINFO *)v16, (int *)&v22, v11);
    v14 = (unsigned int)v22;
    if ( DoesItemMatchCondition < 0 )
      v14 = 0;
    v8 = v14;
    ((void (__fastcall *)(struct IQueryContinue *))a5->lpVtbl->Release)(a5);
  }
  return v8;
}
