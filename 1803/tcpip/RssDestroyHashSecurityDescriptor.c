/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C0213BE8
 * Callers:
 *     RssCreateHashSecurityDescriptor @ 0x1C0239C3C (RssCreateHashSecurityDescriptor.c)
 *     RssStartHashModule @ 0x1C0239E30 (RssStartHashModule.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
