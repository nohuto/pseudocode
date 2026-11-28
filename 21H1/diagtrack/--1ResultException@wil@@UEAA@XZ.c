/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x18014F0B4
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x18016E0F0 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180089F78 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 23);
  wil::details::shared_buffer::reset(this + 21);
  *this = (volatile signed __int32 *)&std::exception::`vftable';
  o___std_exception_destroy_0(this + 1);
}
