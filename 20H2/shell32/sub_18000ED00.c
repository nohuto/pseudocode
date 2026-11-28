/*
 * XREFs of sub_18000ED00 @ 0x18000ED00
 * Callers:
 *     sub_18000EB20 @ 0x18000EB20 (sub_18000EB20.c)
 *     sub_18012FCB0 @ 0x18012FCB0 (sub_18012FCB0.c)
 *     sub_18012FCC0 @ 0x18012FCC0 (sub_18012FCC0.c)
 *     sub_18012FCD0 @ 0x18012FCD0 (sub_18012FCD0.c)
 *     sub_18012FCE0 @ 0x18012FCE0 (sub_18012FCE0.c)
 *     sub_18012FCF0 @ 0x18012FCF0 (sub_18012FCF0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18000ED00(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180595248, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_180595270, riid, ppv);
  return result;
}
