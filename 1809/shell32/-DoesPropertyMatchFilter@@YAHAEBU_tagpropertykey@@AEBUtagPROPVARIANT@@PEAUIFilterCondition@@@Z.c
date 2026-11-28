/*
 * XREFs of ?DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z @ 0x180214294
 * Callers:
 *     ?OnGetItemCategory@CFilterConditionCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x180216690 (-OnGetItemCategory@CFilterConditionCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DoesItemMatchCondition_NoShell32@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1802141A8 (-DoesItemMatchCondition_NoShell32@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@.c)
 *     ?GetFilterConditionTypeFlags@@YA?AW4FC_FLAGS@@PEAUIFilterCondition@@@Z @ 0x180214BD0 (-GetFilterConditionTypeFlags@@YA-AW4FC_FLAGS@@PEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall DoesPropertyMatchFilter(
        const struct _tagpropertykey *a1,
        const struct tagPROPVARIANT *a2,
        struct IFilterCondition *a3)
{
  unsigned int v5; // ebx
  struct tagCONDITIONEVALPROPS *v7; // r8
  int matched; // eax
  int v9; // ecx
  int v11[4]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-39h] BYREF
  int v13; // [rsp+40h] [rbp-29h]
  void *ppv; // [rsp+80h] [rbp+17h] BYREF
  __int64 v15; // [rsp+88h] [rbp+1Fh] BYREF

  v5 = 0;
  v11[0] = 0;
  if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           a1,
           a2) >= 0
      && (*(int (__fastcall **)(struct IFilterCondition *, __int64 *))(*(_QWORD *)a3 + 88LL))(a3, &v15) >= 0 )
    {
      memset_0(v12, 0, 0x48uLL);
      v13 = GetFilterConditionTypeFlags(a3) & 2;
      v12[0] = ppv;
      v12[1] = v15;
      matched = DoesItemMatchCondition_NoShell32((const struct tagCONDITIONEVALINFO *)v12, v11, v7);
      v9 = v11[0];
      if ( matched < 0 )
        v9 = 0;
      v5 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
