/*
 * XREFs of ?_IsStarQuery@@YAHPEAUICondition@@@Z @ 0x1801A972C
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1801A4ED8 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180159C98 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

_BOOL8 __fastcall _IsStarQuery(struct ICondition *a1)
{
  BOOL v2; // ebx
  struct IEnumUnknown *v4; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v6) >= 0
    && !v6
    && ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
         a1,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v4) >= 0 )
  {
    v2 = SHNextObjectFromEnumUnknown(v4, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v5) != 0;
    SafeRelease<IUpdatableItemSet>((__int64 *)&v5);
    ((void (__fastcall *)(struct IEnumUnknown *))v4->lpVtbl->Release)(v4);
  }
  return v2;
}
