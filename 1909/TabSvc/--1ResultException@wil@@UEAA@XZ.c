/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x180013C48
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x180013EE0 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18001B63C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(wil::ResultException *this)
{
  wil::details::shared_buffer::reset((wil::ResultException *)((char *)this + 184));
  wil::details::shared_buffer::reset((wil::ResultException *)((char *)this + 168));
  exception::~exception(this);
}
