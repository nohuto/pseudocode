/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C0235AF4
 * Callers:
 *     RssCreateHashSecurityDescriptor @ 0x1C025DFE4 (RssCreateHashSecurityDescriptor.c)
 *     RssStartHashModule @ 0x1C025E230 (RssStartHashModule.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
