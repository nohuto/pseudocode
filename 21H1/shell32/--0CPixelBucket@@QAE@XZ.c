/*
 * XREFs of ??0CPixelBucket@@QAE@XZ @ 0x69973C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CPixelBucket *__thiscall CPixelBucket::CPixelBucket(CPixelBucket *this)
{
  CPixelBucket *result; // eax

  result = this;
  *((_DWORD *)this + 6) = 0;
  *(double *)this = 0.0;
  *((double *)this + 1) = 0.0;
  *((double *)this + 2) = 0.0;
  *((_BYTE *)this + 28) = 1;
  return result;
}
