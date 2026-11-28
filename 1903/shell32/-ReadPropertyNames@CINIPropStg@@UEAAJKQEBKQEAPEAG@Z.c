/*
 * XREFs of ?ReadPropertyNames@CINIPropStg@@UEAAJKQEBKQEAPEAG@Z @ 0x1800CFAE0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CINIPropStg::ReadPropertyNames(
        CINIPropStg *this,
        unsigned int a2,
        const unsigned int *const a3,
        unsigned __int16 **const a4)
{
  memset_0(a4, 0, 8LL * a2);
  return 1LL;
}
