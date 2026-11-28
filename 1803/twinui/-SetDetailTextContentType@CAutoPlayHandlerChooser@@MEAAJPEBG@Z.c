/*
 * XREFs of ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1800F9A40
 * Callers:
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801024A0 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1803BAB84 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::SetDetailTextContentType(LPVOID *this, const unsigned __int16 *a2)
{
  char *v2; // rbx
  __int64 result; // rax

  v2 = (char *)(this + 32);
  CoTaskMemFree(this[32]);
  result = SHFormatResMessageArgAlloc(&_ImageBase, 9992LL, v2, a2);
  if ( (int)result >= 0 )
  {
    CoTaskMemFree(this[39]);
    return SHFormatResMessageArgAlloc(&_ImageBase, 9978LL, this + 39, a2);
  }
  return result;
}
