/*
 * XREFs of ?SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180241930
 * Callers:
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z @ 0x18023D84C (-AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z @ 0x180429C08 (-_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z.c)
 *     IItemFilter_ResolveFilters @ 0x180429D6C (IItemFilter_ResolveFilters.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IFilterCondition_SetCondition@@YAJPEAUIFilterCondition@@PEAUICondition@@PEAPEAU1@@Z @ 0x18023F280 (-IFilterCondition_SetCondition@@YAJPEAUIFilterCondition@@PEAUICondition@@PEAPEAU1@@Z.c)
 *     ?SHResolveCondition@@YAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18024187C (-SHResolveCondition@@YAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHResolveFilterCondition(struct IFilterCondition *a1, struct IFilterCondition **a2)
{
  const struct _GUID *v4; // rdx
  int v5; // ebx
  struct ICondition *v7; // [rsp+20h] [rbp-28h] BYREF
  struct ICondition *v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)a1 + 88LL))(a1, &v8);
  if ( v5 >= 0 )
  {
    v5 = SHResolveCondition(v8, v4, (void **)&v7);
    if ( v5 >= 0 )
    {
      v5 = IFilterCondition_SetCondition(a1, v7, a2);
      ((void (__fastcall *)(struct ICondition *))v7->lpVtbl->Release)(v7);
    }
    ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}
