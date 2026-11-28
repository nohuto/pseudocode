/*
 * XREFs of sub_180535D00 @ 0x180535D00
 * Callers:
 *     sub_18013A000 @ 0x18013A000 (sub_18013A000.c)
 *     sub_18013A010 @ 0x18013A010 (sub_18013A010.c)
 *     sub_18013A020 @ 0x18013A020 (sub_18013A020.c)
 *     sub_18013A030 @ 0x18013A030 (sub_18013A030.c)
 *     sub_18013A040 @ 0x18013A040 (sub_18013A040.c)
 *     sub_18013A050 @ 0x18013A050 (sub_18013A050.c)
 *     sub_18013A060 @ 0x18013A060 (sub_18013A060.c)
 *     sub_18013A070 @ 0x18013A070 (sub_18013A070.c)
 *     sub_180554C80 @ 0x180554C80 (sub_180554C80.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180535D00(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805DDB30, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805AFA80, riid, ppv);
  return result;
}
