/*
 * XREFs of ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x18045F26C
 * Callers:
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18045F4D0 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x18031E610 (-SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z.c)
 *     ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x18045F328 (-_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall _GetEnumBindCtx(struct IViewStateInfo *a1, struct IItemFilter *a2, int a3, struct IBindCtx **a4)
{
  __int64 (__fastcall *v8)(struct IViewStateInfo *, _QWORD, GUID *, char *); // rax
  int EnumProperties; // ebx
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  struct IPropertyKeyStore *v12; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v8 = *(__int64 (__fastcall **)(struct IViewStateInfo *, _QWORD, GUID *, char *))(*(_QWORD *)a1 + 32LL);
  v11 = 0LL;
  EnumProperties = v8(a1, 0LL, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, (char *)&v11 + 8);
  if ( EnumProperties >= 0 )
  {
    EnumProperties = _GetEnumProperties(a1, a2, &v12);
    if ( EnumProperties >= 0 )
    {
      LODWORD(v11) = a3;
      EnumProperties = SHCreatePostEnumOpBindCtx(0LL, (DWORD *)&v11, a4);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v11 + 1);
    SafeRelease<IUpdatableItemSet>((__int64 *)&v12);
  }
  return (unsigned int)EnumProperties;
}
