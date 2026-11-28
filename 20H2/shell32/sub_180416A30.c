/*
 * XREFs of sub_180416A30 @ 0x180416A30
 * Callers:
 *     sub_180136D00 @ 0x180136D00 (sub_180136D00.c)
 *     sub_180136D10 @ 0x180136D10 (sub_180136D10.c)
 *     sub_180136D20 @ 0x180136D20 (sub_180136D20.c)
 * Callees:
 *     sub_1800853A0 @ 0x1800853A0 (sub_1800853A0.c)
 */

HRESULT __fastcall sub_180416A30(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_180643150, riid, ppv);
  if ( result < 0 )
    return sub_1800853A0(that, riid, ppv);
  return result;
}
