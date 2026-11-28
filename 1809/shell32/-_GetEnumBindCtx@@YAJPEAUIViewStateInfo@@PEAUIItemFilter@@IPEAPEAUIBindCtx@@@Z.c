/*
 * XREFs of ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x18043AF6C
 * Callers:
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18043B1D0 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x1802E7440 (-SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z.c)
 *     ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x18043B028 (-_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall _GetEnumBindCtx(struct IViewStateInfo *a1, struct IItemFilter *a2, int a3, struct IBindCtx **a4)
{
  int EnumProperties; // ebx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  struct IPropertyKeyStore *v12; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  EnumProperties = (*(__int64 (__fastcall **)(struct IViewStateInfo *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
                     a1,
                     0LL,
                     &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                     &v11);
  if ( EnumProperties >= 0 )
  {
    EnumProperties = _GetEnumProperties(a1, a2, &v12);
    if ( EnumProperties >= 0 )
    {
      LODWORD(v10) = a3;
      EnumProperties = SHCreatePostEnumOpBindCtx(0LL, (DWORD *)&v10, a4);
    }
    SafeRelease<IUpdatableItemSet>(&v11);
    SafeRelease<IUpdatableItemSet>((__int64 *)&v12);
  }
  return (unsigned int)EnumProperties;
}
