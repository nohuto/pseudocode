/*
 * XREFs of ??0exception@std@@QAE@ABV01@@Z @ 0x69981720
 * Callers:
 *     ??0ResultException@wil@@QAE@ABV01@@Z @ 0x69981680 (--0ResultException@wil@@QAE@ABV01@@Z.c)
 *     ??0bad_alloc@std@@QAE@ABV01@@Z @ 0x699816E0 (--0bad_alloc@std@@QAE@ABV01@@Z.c)
 * Callees:
 *     __o___std_exception_copy @ 0x6997CD06 (__o___std_exception_copy.c)
 */

std::exception *__thiscall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_DWORD *)this = &std::bad_alloc::`vftable';
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  _o___std_exception_copy();
  return this;
}
