/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C0233F58
 * Callers:
 *     RssStartHashModule @ 0x1C025B790 (RssStartHashModule.c)
 *     RssCreateHashSecurityDescriptor @ 0x1C025B7E0 (RssCreateHashSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
