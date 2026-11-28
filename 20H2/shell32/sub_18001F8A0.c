/*
 * XREFs of sub_18001F8A0 @ 0x18001F8A0
 * Callers:
 *     sub_18013B130 @ 0x18013B130 (sub_18013B130.c)
 *     sub_18013B140 @ 0x18013B140 (sub_18013B140.c)
 *     sub_18013B150 @ 0x18013B150 (sub_18013B150.c)
 *     sub_18013B160 @ 0x18013B160 (sub_18013B160.c)
 *     sub_18013B170 @ 0x18013B170 (sub_18013B170.c)
 * Callees:
 *     sub_1800853A0 @ 0x1800853A0 (sub_1800853A0.c)
 */

HRESULT __fastcall sub_18001F8A0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_180597220, riid, ppv);
  if ( result < 0 )
    return sub_1800853A0(that, riid, ppv);
  return result;
}
