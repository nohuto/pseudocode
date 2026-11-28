/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x1800AA098
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x1800AA270 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800AE718 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(wil::ResultException *this)
{
  wil::details::shared_buffer::reset((wil::ResultException *)((char *)this + 184));
  wil::details::shared_buffer::reset((wil::ResultException *)((char *)this + 168));
  exception::~exception(this);
}
