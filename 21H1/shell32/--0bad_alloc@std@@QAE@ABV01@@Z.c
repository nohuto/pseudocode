/*
 * XREFs of ??0bad_alloc@std@@QAE@ABV01@@Z @ 0x699816E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@std@@QAE@ABV01@@Z @ 0x69981720 (--0exception@std@@QAE@ABV01@@Z.c)
 */

std::bad_alloc *__thiscall std::bad_alloc::bad_alloc(std::bad_alloc *this, const struct std::bad_alloc *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
