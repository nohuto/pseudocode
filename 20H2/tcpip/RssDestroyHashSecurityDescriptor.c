/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C0237B24
 * Callers:
 *     RssCreateHashSecurityDescriptor @ 0x1C025FFE4 (RssCreateHashSecurityDescriptor.c)
 *     RssStartHashModule @ 0x1C0260230 (RssStartHashModule.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
