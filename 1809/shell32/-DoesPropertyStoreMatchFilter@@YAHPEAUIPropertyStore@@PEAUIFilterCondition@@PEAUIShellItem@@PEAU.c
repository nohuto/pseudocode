/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x180406FE8
 * Callers:
 *     ?DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x180406EB0 (-DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1801E9FB4 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 *     ?GetFilterConditionTypeFlags@@YA?AW4FC_FLAGS@@PEAUIFilterCondition@@@Z @ 0x180214BD0 (-GetFilterConditionTypeFlags@@YA-AW4FC_FLAGS@@PEAUIFilterCondition@@@Z.c)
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
  unsigned __int8 FilterConditionTypeFlags; // al
  struct tagCONDITIONEVALPROPS *v12; // r8
  int DoesItemMatchCondition; // eax
  int v14; // ecx
  int v16[4]; // [rsp+20h] [rbp-51h] BYREF
  _QWORD v17[2]; // [rsp+30h] [rbp-41h] BYREF
  int v18; // [rsp+40h] [rbp-31h]
  struct IPropertyInfoProvider *v19; // [rsp+48h] [rbp-29h]
  struct IShellItem *v20; // [rsp+50h] [rbp-21h]
  struct IQueryContinue *v21; // [rsp+58h] [rbp-19h]
  __int64 v22; // [rsp+80h] [rbp+Fh] BYREF

  v5 = *(_QWORD *)a2;
  v8 = 0;
  v16[0] = 0;
  if ( (*(int (__fastcall **)(struct IFilterCondition *, __int64 *))(v5 + 88))(a2, &v22) >= 0 )
  {
    memset_0(v17, 0, 0x48uLL);
    FilterConditionTypeFlags = GetFilterConditionTypeFlags((__int64)a2);
    v17[0] = a1;
    v18 = (FilterConditionTypeFlags >> 1) & 1;
    v17[1] = v22;
    v19 = a4;
    v20 = a3;
    v21 = a5;
    DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct tagCONDITIONEVALINFO *)v17, v16, v12);
    v14 = v16[0];
    if ( DoesItemMatchCondition < 0 )
      v14 = 0;
    v8 = v14;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v8;
}
