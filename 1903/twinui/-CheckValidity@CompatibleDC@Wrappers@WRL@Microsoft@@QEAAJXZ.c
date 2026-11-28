/*
 * XREFs of ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1801EBEA4
 * Callers:
 *     s_OnDrawItem @ 0x18041EA80 (s_OnDrawItem.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity(Microsoft::WRL::Wrappers::CompatibleDC *this)
{
  HRESULT result; // eax

  result = 0;
  if ( !this->handle_ )
    return ResultFromKnownLastError();
  return result;
}
