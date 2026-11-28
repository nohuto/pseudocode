/*
 * XREFs of ?EnsureKeyInStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z @ 0x180437A34
 * Callers:
 *     ?GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z @ 0x180437E24 (-GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x18043B028 (-_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnsureKeyInStore(struct IPropertyKeyStore *a1, const struct _tagpropertykey *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *))(*(_QWORD *)a1 + 56LL))(a1) == 1 )
    return (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *, const struct _tagpropertykey *))(*(_QWORD *)a1 + 40LL))(
             a1,
             a2);
  return v4;
}
