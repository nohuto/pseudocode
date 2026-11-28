/*
 * XREFs of ??1ResultException@wil@@UAE@XZ @ 0x699819C0
 * Callers:
 *     ??_EResultException@wil@@UAEPAXI@Z @ 0x69981A60 (--_EResultException@wil@@UAEPAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     __o___std_exception_destroy @ 0x6997CD0C (__o___std_exception_destroy.c)
 */

void __thiscall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 25);
  wil::details::shared_buffer::reset(this + 23);
  *this = (volatile signed __int32 *)&std::bad_alloc::`vftable';
  _o___std_exception_destroy();
}
