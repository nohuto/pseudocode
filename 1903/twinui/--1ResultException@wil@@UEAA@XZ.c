/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x18010FD1C
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x18010FE90 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180034E2C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(wil::ResultException *this)
{
  wil::details::shared_buffer::reset(&this->m_what);
  wil::details::shared_buffer::reset(&this->m_failure.m_spStrings);
  exception::~exception(this);
}
