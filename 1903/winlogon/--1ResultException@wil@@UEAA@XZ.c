/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x140085434
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x140085470 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x140038C8C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(LPVOID *this)
{
  wil::details::shared_buffer::reset(this + 23);
  wil::details::shared_buffer::reset(this + 21);
  exception::~exception((exception *)this);
}
