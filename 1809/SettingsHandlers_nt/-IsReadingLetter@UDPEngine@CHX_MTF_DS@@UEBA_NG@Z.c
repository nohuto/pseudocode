/*
 * XREFs of ?IsReadingLetter@UDPEngine@CHX_MTF_DS@@UEBA_NG@Z @ 0x180154F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CHX_MTF_DS::UDPEngine::IsReadingLetter(CHX_MTF_DS::UDPEngine *this, __int16 a2)
{
  return (unsigned __int16)(a2 - 97) <= 0x19u || (unsigned __int16)(a2 - 65) <= 0x19u;
}
