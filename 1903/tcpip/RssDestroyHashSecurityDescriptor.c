/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C0237FB8
 * Callers:
 *     RssStartHashModule @ 0x1C025F760 (RssStartHashModule.c)
 *     RssCreateHashSecurityDescriptor @ 0x1C025F7B0 (RssCreateHashSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
