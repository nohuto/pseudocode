/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x180110E1C
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x180110F90 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180078C6C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(LPVOID *this)
{
  wil::details::shared_buffer::reset(this + 23);
  wil::details::shared_buffer::reset(this + 21);
  exception::~exception((exception *)this);
}
