/*
 * XREFs of sub_180103660 @ 0x180103660
 * Callers:
 *     sub_180136F30 @ 0x180136F30 (sub_180136F30.c)
 *     sub_180136F40 @ 0x180136F40 (sub_180136F40.c)
 *     sub_180136F50 @ 0x180136F50 (sub_180136F50.c)
 *     sub_180136F60 @ 0x180136F60 (sub_180136F60.c)
 *     sub_180136F70 @ 0x180136F70 (sub_180136F70.c)
 * Callees:
 *     sub_1800853A0 @ 0x1800853A0 (sub_1800853A0.c)
 */

HRESULT __fastcall sub_180103660(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805A39F0, riid, ppv);
  if ( result < 0 )
    return sub_1800853A0(that, riid, ppv);
  return result;
}
