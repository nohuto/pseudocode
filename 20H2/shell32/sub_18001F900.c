/*
 * XREFs of sub_18001F900 @ 0x18001F900
 * Callers:
 *     sub_180137080 @ 0x180137080 (sub_180137080.c)
 *     sub_180137090 @ 0x180137090 (sub_180137090.c)
 *     sub_1801370A0 @ 0x1801370A0 (sub_1801370A0.c)
 *     sub_1801370B0 @ 0x1801370B0 (sub_1801370B0.c)
 * Callees:
 *     sub_1800853A0 @ 0x1800853A0 (sub_1800853A0.c)
 */

HRESULT __fastcall sub_18001F900(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_180597260, riid, ppv);
  if ( result < 0 )
    return sub_1800853A0(that, riid, ppv);
  return result;
}
