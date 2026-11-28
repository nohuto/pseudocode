/*
 * XREFs of ??0CTopViewCommandEnumerator@@QAE@ABUTOPVIEWKEY@@W4TVCMODE@@H@Z @ 0x69AE0F08
 * Callers:
 *     ?CTopViewCommandEnumerator_Create@@YGJABUTOPVIEWKEY@@W4TVCMODE@@HABU_GUID@@PAPAX@Z @ 0x69AE1575 (-CTopViewCommandEnumerator_Create@@YGJABUTOPVIEWKEY@@W4TVCMODE@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall CTopViewCommandEnumerator::CTopViewCommandEnumerator(_DWORD *this, const void *a2, int a3, int a4)
{
  _DWORD *result; // eax

  *this = &CTopViewCommandEnumerator::`vftable';
  this[1] = 1;
  qmemcpy(this + 3, a2, 0x20u);
  this[11] = a4;
  this[13] = a3;
  result = this;
  this[14] = 0;
  this[12] = 0;
  return result;
}
