/*
 * XREFs of sub_18001D3E0 @ 0x18001D3E0
 * Callers:
 *     sub_180136A60 @ 0x180136A60 (sub_180136A60.c)
 *     sub_180136A70 @ 0x180136A70 (sub_180136A70.c)
 *     sub_180136A80 @ 0x180136A80 (sub_180136A80.c)
 *     sub_180136A90 @ 0x180136A90 (sub_180136A90.c)
 * Callees:
 *     sub_1800853A0 @ 0x1800853A0 (sub_1800853A0.c)
 */

HRESULT __fastcall sub_18001D3E0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_180596D18, riid, ppv);
  if ( result < 0 )
    return sub_1800853A0(that, riid, ppv);
  return result;
}
