/*
 * XREFs of ?_TerminateCurrentAndGetNextToken@@YAPEBGPEBG@Z @ 0x1803AFE80
 * Callers:
 *     ?_ParseImagePropertyParameters@CObservableItem@@AEAAJPEBGPEAW4IMAGE_STREAM_TYPE@@PEAIPEAW4WTS_FLAGS@@PEA_N2@Z @ 0x1803AF0B0 (-_ParseImagePropertyParameters@CObservableItem@@AEAAJPEBGPEAW4IMAGE_STREAM_TYPE@@PEAIPEAW4WTS_FL.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall _TerminateCurrentAndGetNextToken(const unsigned __int16 *a1)
{
  const unsigned __int16 *result; // rax

  result = StrStrIW(a1, L":");
  if ( result )
    *result++ = 0;
  return result;
}
