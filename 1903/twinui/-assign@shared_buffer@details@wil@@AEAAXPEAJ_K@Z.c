/*
 * XREFs of ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x18011168C
 * Callers:
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x18010FB4C (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 *     ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x1801116D0 (-create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180034E2C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::shared_buffer::assign(
        wil::details::shared_buffer *this,
        int *pCopy,
        unsigned __int64 cbSize)
{
  wil::details::shared_buffer::reset(this);
  if ( pCopy )
  {
    this->m_pCopy = pCopy;
    this->m_size = cbSize;
    _InterlockedIncrement(pCopy);
  }
}
