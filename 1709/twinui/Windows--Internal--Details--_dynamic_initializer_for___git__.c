/*
 * XREFs of Windows::Internal::Details::_dynamic_initializer_for___git__ @ 0x1800011F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0Git@Details@Internal@Windows@@QEAA@XZ @ 0x1800B7214 (--0Git@Details@Internal@Windows@@QEAA@XZ.c)
 */

int __fastcall Windows::Internal::Details::_dynamic_initializer_for___git__(Windows::Internal::Details::Git *a1)
{
  Windows::Internal::Details::Git::Git(a1);
  return atexit((void (__fastcall *)())Windows::Internal::Details::_dynamic_atexit_destructor_for___git__);
}
