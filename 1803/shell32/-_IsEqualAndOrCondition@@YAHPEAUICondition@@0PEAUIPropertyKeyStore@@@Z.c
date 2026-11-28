/*
 * XREFs of ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1801A8F8C
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1801A4ED8 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180159C98 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1801A4ED8 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall _IsEqualAndOrCondition(struct ICondition *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  unsigned int v5; // ebx
  struct IEnumUnknown *v6; // rbx
  BOOL v7; // edi
  BOOL v8; // ecx
  BOOL v9; // edi
  struct ICondition *v11; // [rsp+20h] [rbp-30h] BYREF
  struct ICondition *v12; // [rsp+28h] [rbp-28h] BYREF
  struct IEnumUnknown *v13; // [rsp+30h] [rbp-20h] BYREF
  struct IEnumUnknown *v14; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
         a1,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v14) < 0 )
    return v5;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
         a2,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v13) < 0 )
    goto LABEL_12;
  while ( 1 )
  {
    v6 = v13;
    v7 = (int)SHNextObjectFromEnumUnknown(v14, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v12) >= 0;
    v8 = (int)SHNextObjectFromEnumUnknown(v6, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v11) >= 0;
    if ( !v7 )
      break;
    if ( !v8 )
      goto LABEL_7;
    v5 = IsEqualCondition((struct IUnknown *)v12, v11, a3);
    v9 = v5 == 0;
    ((void (__fastcall *)(struct ICondition *))v12->lpVtbl->Release)(v12);
    ((void (__fastcall *)(struct ICondition *))v11->lpVtbl->Release)(v11);
LABEL_8:
    if ( v9 )
      goto LABEL_11;
  }
  if ( v8 )
  {
LABEL_7:
    SafeRelease<IUpdatableItemSet>((__int64 *)&v11);
    SafeRelease<IUpdatableItemSet>((__int64 *)&v12);
    v5 = 0;
    v9 = 1;
    goto LABEL_8;
  }
  v5 = 1;
LABEL_11:
  ((void (__fastcall *)(struct IEnumUnknown *))v13->lpVtbl->Release)(v13);
LABEL_12:
  ((void (__fastcall *)(struct IEnumUnknown *))v14->lpVtbl->Release)(v14);
  return v5;
}
