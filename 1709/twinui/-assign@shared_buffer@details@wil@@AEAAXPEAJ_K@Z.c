/*
 * XREFs of ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x1800A947C
 * Callers:
 *     ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x1800A94B8 (-create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z.c)
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x1801620E4 (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9534 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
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
